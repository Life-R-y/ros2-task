cmake_minimum_required(VERSION 3.20)
project(demo_topic)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rosidl_default_generators REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/Num.msg"
)

rosidl_get_typesupport_target(cpp_typesupport_target ${PROJECT_NAME} "rosidl_typesupport_cpp")

add_executable(publisher_node src/publisher.cpp)
target_link_libraries(publisher_node rclcpp::rclcpp "${cpp_typesupport_target}")

add_executable(subscriber_node src/subscriber.cpp)
target_link_libraries(subscriber_node rclcpp::rclcpp "${cpp_typesupport_target}")

install(TARGETS
  publisher_node
  subscriber_node
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()