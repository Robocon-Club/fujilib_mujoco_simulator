#include "fujilib_mujoco_simulator/mujoco_simulator.hpp"

int main (int argc, char **argv) {
    rclcpp::init (argc, argv);

    auto node = std::make_shared<fujilib_mujoco_simulator::MujocoSimulatorNode> (rclcpp::NodeOptions{});

    rclcpp::executors::SingleThreadedExecutor executor;
    executor.add_node (node);

    while (rclcpp::ok () && !node->shouldClose ()) {
        // 通常の rclcpp::spin_some() だと実行するたびに executor が生成されるため、
        // 事前に定義しておいた SingleThreadedExecutor を利用する
        executor.spin_some ();
        node->render ();
    }

    rclcpp::shutdown ();
    return 0;
}
