cmake_minimum_required(VERSION 3.20)
project(demo_action)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(Threads REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "action/CountUp.action"
)

rosidl_get_typesupport_target(cpp_typesupport_target ${PROJECT_NAME} "rosidl_typesupport_cpp")

add_executable(server src/server.cpp)
target_link_libraries(server
  rclcpp::rclcpp
  rclcpp_action::rclcpp_action
  Threads::Threads
  "${cpp_typesupport_target}"
)

add_executable(client src/client.cpp)
target_link_libraries(client
  rclcpp::rclcpp
  rclcpp_action::rclcpp_action
  Threads::Threads
  "${cpp_typesupport_target}"
)

install(TARGETS
  server
  client
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
