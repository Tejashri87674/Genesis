#include "SensorModule.h"
#include<iostream>
int main(){
    std::cout<<"task1\n";
    EngineModule obj1(0,3000,90,50,PETROL);
    std::cout<<"task2\n";
    SensorModule* sobj1=new SensorModule(1,3000,90,50,PETROL,30);
    SensorModule* sobj2=new SensorModule(2,1500,85,75,DIESEL,-20);
    SensorModule* sobj3=new SensorModule(3,4000,95,25,HYBRID,120);
    SensorModule* sobj4=new SensorModule(4,1500,85,75,DIESEL,-30);
    SensorModule* sobj5=new SensorModule(5,4000,95,0,HYBRID,-30);
    SensorModule* modules[5]={sobj1,sobj2,sobj3,sobj4,sobj5};
    std::cout<<"task3\n";
    for(int i=0;i<5;i++){
        modules[i]->displayDetails();
        std::cout<<std::endl;
    }
    std::cout<<"task4\n";
    calculateTotalPowerOutput(modules,5);

    std::cout<<"task5\n";
    displayCriticalModules(modules,5);
    std::cout<<"task6\n";
    modules[3]->updateEfficiency(0);
    displayCriticalModules(modules,5);


    

}   