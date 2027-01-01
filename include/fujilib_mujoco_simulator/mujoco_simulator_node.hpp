// Copyright 2027 Riku Yukimaru
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#ifndef FUJILIB_MUJOCO_SIMULATOR_MUJOCO_SIMULATOR_NODE_HPP_
#define FUJILIB_MUJOCO_SIMULATOR_MUJOCO_SIMULATOR_NODE_HPP_

#include "rclcpp/rclcpp.hpp"

#include <GLFW/glfw3.h>
#include <mujoco/mujoco.h>

#include <thread>

namespace fujilib_mujoco_simulator {

class MujocoSimulatorNode : public rclcpp::Node {
   public:
    explicit MujocoSimulatorNode (const rclcpp::NodeOptions &node_options);
    ~MujocoSimulatorNode () override;

    // 1フレームの描画
    void render ();

    // ウィンドウの終了判定
    bool shouldClose () const;

   private:
    GLFWwindow *window_ = nullptr;
};

}  // namespace fujilib_mujoco_simulator

#endif
