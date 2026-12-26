# Task 2: ROS 2 Action 计数器

## 文件说明
- action/CountUp.action：自定义 Action 接口
- src/server.cpp：Action 服务端 (/count_up)
- src/client.cpp：Action 客户端
- CMakeLists.txt、package.xml：构建配置

## 编译
colcon build --packages-select demo_action
source install/setup.bash

## 运行
终端1: ros2 run demo_action server
终端2: ros2 run demo_action client 5
ros2 run demo_action client 0
ros2 run demo_action client 10

## 运行截图
![正常完成](images/task2_normal.png)
![非法目标](images/task2_reject.png)
![取消过程](images/task2_cancel.png)
