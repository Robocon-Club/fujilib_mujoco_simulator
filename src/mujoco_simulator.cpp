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

    RCLCPP_INFO_STREAM (this->get_logger (), "MuJoCo version: " << mj_versionString ());
}

}  // namespace fujilib_mujoco_simulator

#include "rclcpp_components/register_node_macro.hpp"
RCLCPP_COMPONENTS_REGISTER_NODE (fujilib_mujoco_simulator::MujocoSimulatorNode)
