#include "Enhancement.h"
#include<iostream>

int main(){
    std::cout<<"task1\n";
    DeliveryRobot* robot1=new DeliveryRobot(101,80.5,true,120.0,60.0,LIDAR);
    std::cout<<"task2\n";
    //DeliveryRobot* robot2=new DeliveryRobot(*robot1);
   DeliveryRobot* robot2= cloneRobot(robot1);
    std::cout<<"Deep copy created\n";
    //robot2(robot1);
    std::cout<<"task3\n";
    robot1->displayStatus();
    robot2->displayStatus();
std::cout<<"task4\n";
    printRobotSummary(robot1);
    printRobotSummary(robot2);
    std::cout<<"task5\n";
    std::cout<<"total robots created "<<robot1->getTotalRobots()<<std::endl;
  
  std::cout<<"task6\n";
    DeliveryRobot* arr[2]={robot1,robot2};
    evaluateFleetEfficiency(arr,2);
    std::cout<<"task7\n";
    delete robot1;
    delete robot2;
    std::cout<<"successfull deletion\n";
return 0;
}