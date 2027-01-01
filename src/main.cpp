#include "fujilib_mujoco_simulator/mujoco_simulator.hpp"

int main (int argc, char **argv) {
    rclcpp::init (argc, argv);

    auto node = std::make_shared<fujilib_mujoco_simulator::MujocoSimulatorNode> (rclcpp::NodeOptions{});

    while (rclcpp::ok () && !node->should_close ()) {
        rclcpp::spin_some (node);
        node->render ();
    }

    rclcpp::shutdown ();
    return 0;
}
