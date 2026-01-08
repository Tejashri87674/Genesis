#include "4976647_MD17_Task1_SensorDara.h"
#include<iostream>
#include<vector>
#include<algorithm>

int main(){
    std::vector<SensorData> readings={
        {"Engine",120.0,true},
        {"Break Pressure",90.0,false},
        {"fule level",100.0,true},
        {"fuel consume",80.0,true},
        {"Break Pressure",45.0,false},
        {"fule level",10,true}
    };
    display(readings);
     std::cout<<std::endl;
    auto res=copyValidReadings(readings);
    display(res);
     std::cout<<std::endl;
    auto res2=copyFirstNReadings(readings,3);
    display(res2);
     std::cout<<std::endl;
    auto res3=copyAllReadings(readings);
    display(res3);
     std::cout<<std::endl;
    auto res4=copyReadingsAboveThreshold(readings,50);
    display(res4);
     std::cout<<std::endl;
    auto res5=copyModuleReadings(readings,"Engine");
    display(res5);
return 0;

}