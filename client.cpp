#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "demo_action/action/count_up.hpp"
#include <memory>
#include <atomic>
#include <chrono>
#include <functional>
#include <cstdlib>

using CountUp = demo_action::action::CountUp;
using GoalHandleCountUp = rclcpp_action::ClientGoalHandle<CountUp>;

class CountUpClient : public rclcpp::Node
{
public:
    CountUpClient(int32_t target, int cancel_after)
    : Node("count_up_client"), target_(target), cancel_after_(cancel_after)
    {
        client_ = rclcpp_action::create_client<CountUp>(this, "count_up");
    }

    bool is_server_ready() const { return client_->action_server_is_ready(); }
    bool is_done() const { return done_.load(); }

    void send_goal()
    {
        auto goal = CountUp::Goal();
        goal.target = target_;
        RCLCPP_INFO(this->get_logger(), "发送目标: target=%d", target_);

        rclcpp_action::Client<CountUp>::SendGoalOptions options;
        options.goal_response_callback =
            std::bind(&CountUpClient::goal_response_callback, this, std::placeholders::_1);
        options.feedback_callback =
            std::bind(&CountUpClient::feedback_callback, this, std::placeholders::_1, std::placeholders::_2);
        options.result_callback =
            std::bind(&CountUpClient::result_callback, this, std::placeholders::_1);

        client_->async_send_goal(goal, options);
    }

private:
    // 已按当前 ROS2 版本改为直接接收 GoalHandleCountUp::SharedPtr
    void goal_response_callback(GoalHandleCountUp::SharedPtr goal_handle)
    {
        if (!goal_handle) {
            RCLCPP_WARN(this->get_logger(), "目标被拒绝 (REJECTED)");
            done_ = true;
            return;
        }
        RCLCPP_INFO(this->get_logger(), "目标已被接受");
    }

    void feedback_callback(
        GoalHandleCountUp::SharedPtr goal_handle,
        const std::shared_ptr<const CountUp::Feedback> feedback)
    {
        int32_t cur = feedback->current_count;
        RCLCPP_INFO(this->get_logger(), "收到反馈: current_count=%d", cur);
        feedback_count_++;

        if (cancel_after_ > 0 && feedback_count_ == cancel_after_ && !cancel_sent_) {
            cancel_sent_ = true;
            RCLCPP_INFO(this->get_logger(), "收到第 %d 次反馈，主动发起取消...", cancel_after_);
            client_->async_cancel_goal(goal_handle);
        }
    }

    void result_callback(const GoalHandleCountUp::WrappedResult & result)
    {
        switch (result.code) {
            case rclcpp_action::ResultCode::SUCCEEDED:
                RCLCPP_INFO(this->get_logger(),
                    "最终状态: SUCCEEDED, final_count=%d", result.result->final_count);
                break;
            case rclcpp_action::ResultCode::CANCELED:
                RCLCPP_INFO(this->get_logger(),
                    "最终状态: CANCELED, final_count=%d", result.result->final_count);
                break;
            case rclcpp_action::ResultCode::ABORTED:
                RCLCPP_ERROR(this->get_logger(), "最终状态: ABORTED");
                break;
            default:
                RCLCPP_ERROR(this->get_logger(), "最终状态: UNKNOWN");
                break;
        }
        done_ = true;
    }

    rclcpp_action::Client<CountUp>::SharedPtr client_;
    int32_t target_;
    int cancel_after_;
    int feedback_count_ = 0;
    bool cancel_sent_ = false;
    std::atomic<bool> done_{false};
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);

    if (argc < 2) {
        RCLCPP_ERROR(rclcpp::get_logger("count_up_client"),
            "用法: ros2 run demo_action client <target> [cancel_after]");
        rclcpp::shutdown();
        return 1;
    }

    int32_t target = std::atoi(argv[1]);
    int cancel_after = 0;
    if (argc >= 3) {
        cancel_after = std::atoi(argv[2]);
    } else if (target == 10) {
        cancel_after = 3;
    }

    auto node = std::make_shared<CountUpClient>(target, cancel_after);
    rclcpp::executors::SingleThreadedExecutor executor;
    executor.add_node(node);

    auto start = std::chrono::steady_clock::now();
    while (rclcpp::ok() && !node->is_server_ready()) {
        executor.spin_some(std::chrono::milliseconds(100));
        if (std::chrono::steady_clock::now() - start > std::chrono::seconds(5)) {
            RCLCPP_ERROR(node->get_logger(), "等待 Action 服务端超时");
            rclcpp::shutdown();
            return 1;
        }
    }

    node->send_goal();
    while (rclcpp::ok() && !node->is_done()) {
        executor.spin_some(std::chrono::milliseconds(100));
    }

    rclcpp::shutdown();
    return 0;
}
