cmake_minimum_required(VERSION 3.12)
project(fujilib_mujoco_simulator)

find_package(ament_cmake_auto REQUIRED)
ament_auto_find_build_dependencies()

find_package(mujoco CONFIG REQUIRED)
find_package(glfw3 REQUIRED)

ament_auto_add_library(${PROJECT_NAME} SHARED
  src/mujoco_simulator.cpp
)

target_link_libraries(${PROJECT_NAME}
  mujoco::mujoco
  glfw
)

rclcpp_components_register_nodes(${PROJECT_NAME}
  "fujilib_mujoco_simulator::MujocoSimulatorNode"
)

ament_auto_add_executable(mujoco_simulator
  src/main.cpp
)


ament_auto_package(USE_SCOPED_HEADER_INSTALL_DIR)
