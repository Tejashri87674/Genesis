#include "DeliveryRobot.h"
#include<iostream>
int main(){
    //task1
    DeliveryRobot robot1;
    DeliveryRobot robot2(102,0.0f,false,100.0f,50.0f,CAMERA);
    //task2
    robot1.setId(101);
    robot1.setSpeed(80.5);
    robot1.setAlert(true);
    robot1.setFrontSensorRange(120.0);
    robot1.setRearSensorRange(60.0);
    robot1.setType(LIDAR);

    //task3
    //robot1
    std::cout<<"Robot id:"<<robot1.getId()<<std::endl;
    std::cout<<"speed:"<<robot1.getSpeed()<<std::endl;
    std::cout<<"alert: "<<(robot1.getAlert()?"Active":"Inactive")<<std::endl;
    std::cout<<"frontSensorRange:"<<robot1.getFrontSensorRange()<<std::endl;
    std::cout<<"rareSensorRange:"<<robot1.getRearSensorRange()<<std::endl;
    std::cout<<"sensor type:"<<robot1.getType()<<std::endl;
    //robot2
    std::cout<<"Robot id:"<<robot2.getId()<<std::endl;
    std::cout<<"speed:"<<robot2.getSpeed()<<std::endl;
    std::cout<<"alert: "<<(robot2.getAlert()?"Active":"Inactive")<<std::endl;
    std::cout<<"frontSensorRange:"<<robot2.getFrontSensorRange()<<std::endl;
    std::cout<<"rareSensorRange:"<<robot2.getRearSensorRange()<<std::endl;
    std::cout<<"sensor type:"<<robot2.getType()<<std::endl;
    //task4
    robot1.displayStatus();
    robot2.displayStatus();
    //task5
    DeliveryRobot robots[2]={robot1,robot2};
    analyzeSensorPerformance(robots,2);
}