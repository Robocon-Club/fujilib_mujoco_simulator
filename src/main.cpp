#include "fujilib_mujoco_simulator/mujoco_simulator_node.hpp"

int main (int argc, char **argv) {
    rclcpp::init (argc, argv);

    auto node = std::make_shared<fujilib_mujoco_simulator::MujocoSimulatorNode> (rclcpp::NodeOptions{});

    rclcpp::executors::SingleThreadedExecutor executor;
    executor.add_node (node);

    std::thread ros_thread ([&executor] () { executor.spin (); });

    while (rclcpp::ok () && !node->shouldClose ()) {
        node->render ();
    }

    rclcpp::shutdown ();

    if (ros_thread.joinable ()) {
        ros_thread.join ();
    }

    return 0;
}
