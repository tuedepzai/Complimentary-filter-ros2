#include <rclcpp.hpp>

class Complimentary_filter : public rclcpp::Node {
public:
    Complimentary_filter(float aw, float gw) : Node("filter") {



    }
private:
    
}


int main(int argc, char const *argv[])
{
    rclcpp::init(argc, argv);

    rclcpp::shutdown();
    return 0;
}
