#include<ros/ros.h>
#include<iostream>
#include<std_msgs/String.h>
using namespace std;
int main(int argc, char  *argv[])
{
    ros::init(argc ,argv,"zeng_node");
    cout <<"hello zdx\n"<<endl;
    
    ros::NodeHandle nh;
    ros::Publisher pub = nh.advertise<std_msgs::String>("zdx_topic",10);
    ros::Rate loop_rate(10);
    while (ros::ok())
    {
        printf("086\n");
        std_msgs::String msg;
        msg.data="zdxxxxx";
        pub.publish(msg);
        loop_rate.sleep();
    }
    
    return 0;
}
