#include "4976647_MD17_Task2_SensorReading.h"
#include<iostream>
#include<vector>
#include<algorithm>

int main(){
    std::vector<SensorReading> readings={
        {"Engine",120.0,true},
        {"Break Pressure",90.0,false},
        {"fule level",100.0,true},
        {"fuel consume",80.0,true},
        {"Brakes",45.0,false},
       
    };
    display(readings);
    std::cout<<"total readings: 5"<<std::endl;
    std::cout<<std::endl;
    std::cout<<"Faulty readings exist: "<<(hasAnyFaultyReading(readings)?"true":"false");
    std::cout<<std::endl;
    std::cout<<"All readings are valid: "<<(areAllReadingsValid(readings)?"true":"false");
    std::cout<<std::endl;
    std::cout<<"No readings from brakes: "<<(noneFromModule(readings,"Brakes")?"true":"false");
    std::cout<<std::endl;
    std::cout<<"readings above threshold: "<<(isAnyReadingAbove(readings,75.0)?"true":"false");
    std::cout<<std::endl;
    std::cout<<"All modules are named: "<<(areAllModulesNamed(readings)?"true":"false");

return 0;

}