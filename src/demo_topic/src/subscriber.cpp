#include "rclcpp/rclcpp.hpp"
#include "demo_topic/msg/num.hpp"
#include <memory>

class NumberSubscriber : public rclcpp::Node
{
public:
    NumberSubscriber() : Node("number_subscriber")
    {
        
        subscription_ = this->create_subscription<demo_topic::msg::Num>(
            "num_topic",
            10,
            std::bind(&NumberSubscriber::topic_callback, this, std::placeholders::_1)
        );
    }

private:
    void topic_callback(const demo_topic::msg::Num & msg)
    {
        int32_t sum = msg.num1 + msg.num2;
        RCLCPP_INFO(
            this->get_logger(),
            "收到: num1=%d, num2=%d, 和=%d",
            msg.num1, msg.num2, sum
        );
    }

    rclcpp::Subscription<demo_topic::msg::Num>::SharedPtr subscription_;
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<NumberSubscriber>());
    rclcpp::shutdown();
    return 0;
}