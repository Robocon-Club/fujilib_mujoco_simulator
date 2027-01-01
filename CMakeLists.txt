cmake_minimum_required(VERSION 3.12)
project(fujilib_mujoco_simulator)

find_package(ament_cmake_auto REQUIRED)
ament_auto_find_build_dependencies()

find_package(mujoco CONFIG REQUIRED)

ament_auto_add_library(${PROJECT_NAME} SHARED
  DIRECTORY src
)

target_link_libraries(${PROJECT_NAME} mujoco::mujoco)

rclcpp_components_register_node(${PROJECT_NAME}
  PLUGIN "fujilib_mujoco_simulator::MujocoSimulatorNode"
  EXECUTABLE mujoco_simulator
)

ament_auto_package(USE_SCOPED_HEADER_INSTALL_DIR)
