#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "demo_action/action/count_up.hpp"
#include <memory>
#include <thread>
#include <chrono>
#include <functional>

using CountUp = demo_action::action::CountUp;
using GoalHandleCountUp = rclcpp_action::ServerGoalHandle<CountUp>;

class CountUpServer : public rclcpp::Node
{
public:
    CountUpServer() : Node("count_up_server")
    {
        server_ = rclcpp_action::create_server<CountUp>(
            this,
            "count_up",
            std::bind(&CountUpServer::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
            std::bind(&CountUpServer::handle_cancel, this, std::placeholders::_1),
            std::bind(&CountUpServer::handle_accepted, this, std::placeholders::_1)
        );
        RCLCPP_INFO(this->get_logger(), "CountUp Action 服务端已启动 (/count_up)");
    }

private:
    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &,
        std::shared_ptr<const CountUp::Goal> goal)
    {
        if (goal->target <= 0) {
            RCLCPP_WARN(this->get_logger(), "目标 %d 非法(必须>0)，拒绝执行", goal->target);
            return rclcpp_action::GoalResponse::REJECT;
        }
        RCLCPP_INFO(this->get_logger(), "目标 %d 合法，接受执行", goal->target);
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    rclcpp_action::CancelResponse handle_cancel(
        const std::shared_ptr<GoalHandleCountUp> goal_handle)
    {
        (void)goal_handle;
        RCLCPP_INFO(this->get_logger(), "收到取消请求");
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    void handle_accepted(const std::shared_ptr<GoalHandleCountUp> goal_handle)
    {
        std::thread{std::bind(&CountUpServer::execute, this, std::placeholders::_1), goal_handle}.detach();
    }

    void execute(const std::shared_ptr<GoalHandleCountUp> goal_handle)
    {
        const auto goal = goal_handle->get_goal();
        auto result = std::make_shared<CountUp::Result>();
        int32_t current = 0;

        for (int32_t i = 1; i <= goal->target; ++i) {
            for (int k = 0; k < 10; ++k) {
                std::this_thread::sleep_for(std::chrono::milliseconds(100));
                if (goal_handle->is_canceling()) {
                    result->final_count = current;
                    goal_handle->canceled(result);
                    RCLCPP_INFO(this->get_logger(), "任务取消，实际计数: %d", current);
                    return;
                }
            }

            current = i;
            auto feedback = std::make_shared<CountUp::Feedback>();
            feedback->current_count = current;
            goal_handle->publish_feedback(feedback);
            RCLCPP_INFO(this->get_logger(), "反馈当前计数: %d", current);
        }

        result->final_count = current;
        goal_handle->succeed(result);
        RCLCPP_INFO(this->get_logger(), "计数完成，final_count=%d", current);
    }

    rclcpp_action::Server<CountUp>::SharedPtr server_;
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<CountUpServer>());
    rclcpp::shutdown();
    return 0;
}
