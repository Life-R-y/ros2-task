#include "rclcpp/rclcpp.hpp"
#include "demo_topic/msg/num.hpp"
#include <chrono>
#include <memory>

using namespace std::chrono_literals;

class NumberPublisher : public rclcpp::Node
{
public:
    NumberPublisher() : Node("number_publisher"), count_(1)
    {
        
        publisher_ = this->create_publisher<demo_topic::msg::Num>("num_topic", 10);

        
        timer_ = this->create_wall_timer(
            1s,
            std::bind(&NumberPublisher::timer_callback, this)
        );
    }

private:
    void timer_callback()
    {
        auto msg = demo_topic::msg::Num();
        msg.num1 = count_;
        msg.num2 = count_ * 10;

        publisher_->publish(msg);
        RCLCPP_INFO(this->get_logger(), "发布: num1=%d, num2=%d", msg.num1, msg.num2);

        count_++;
    }

    rclcpp::Publisher<demo_topic::msg::Num>::SharedPtr publisher_;
    rclcpp::TimerBase::SharedPtr timer_;
    int32_t count_;
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<NumberPublisher>());
    rclcpp::shutdown();
    return 0;
}