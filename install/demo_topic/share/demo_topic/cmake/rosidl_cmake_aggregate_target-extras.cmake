# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target demo_topic::demo_topic
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${demo_topic_TARGETS}.
if(demo_topic_TARGETS AND NOT TARGET demo_topic::demo_topic)
  add_library(demo_topic::demo_topic INTERFACE IMPORTED)
  set_target_properties(demo_topic::demo_topic PROPERTIES
    INTERFACE_LINK_LIBRARIES "${demo_topic_TARGETS}")
endif()
