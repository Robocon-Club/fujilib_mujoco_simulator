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

#include "fujilib_mujoco_simulator/mujoco_simulator.hpp"

namespace fujilib_mujoco_simulator {

MujocoSimulatorNode::MujocoSimulatorNode (const rclcpp::NodeOptions &node_options) : Node ("mujoco_simulator", node_options) {
    RCLCPP_INFO (this->get_logger (), "mujoco_simulator node has been started.");

    if (!glfwInit ()) {  // GLFWの初期化
        throw std::runtime_error ("Failed to initialize GLFW");
    }

    window_ = glfwCreateWindow (1280, 720, "MuJoCo Simulator", nullptr, nullptr);  // ウィンドウの生成

    if (window_ == nullptr) {
        throw std::runtime_error ("Failed to create window");
    }

    glfwMakeContextCurrent (window_);  // 描画先のコンテキストを現在のスレッドに設定
    glfwSwapInterval (1);              // 垂直同期を有効にする
}

MujocoSimulatorNode::~MujocoSimulatorNode () {
    glfwDestroyWindow (window_);  // 指定したウィンドウとコンテキストを破棄
    glfwTerminate ();             // GLFW全体の終了
}

void MujocoSimulatorNode::render () {
    glfwSwapBuffers (window_);  // 描画した内容を画面に表示
    glfwPollEvents ();          // マウスやキーボードなどのイベントを処理
}

bool MujocoSimulatorNode::shouldClose () const {
    return glfwWindowShouldClose (window_);  // 内部の終了フラグの状態を取得
}

}  // namespace fujilib_mujoco_simulator

#include "rclcpp_components/register_node_macro.hpp"
RCLCPP_COMPONENTS_REGISTER_NODE (fujilib_mujoco_simulator::MujocoSimulatorNode)
