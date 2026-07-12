#include<ros/ros.h>
#include<std_msgs/String.h>


void huang_callback(std_msgs::String msg)
{
    ROS_INFO(msg.data.c_str());

}
void zeng_callback(std_msgs::String msg)
{
    ROS_WARN(msg.data.c_str());
}
    
int main(int argc, char  *argv[])
{
    setlocale(LC_ALL,"");
    ros::init(argc,argv,"ai_node");

    ros::NodeHandle nh;
    ros::Subscriber sub   = nh.subscribe("hy_topic", 10,huang_callback);
    ros::Subscriber sub2 = nh.subscribe("zdx_topic", 10, zeng_callback);
  ros::spin();
    return 0;

}
