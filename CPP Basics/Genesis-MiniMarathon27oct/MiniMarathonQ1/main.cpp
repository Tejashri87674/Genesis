#include "Vehicle.h"
#include<iostream>
#include<string>

int main(){
    //test case1
    Vehicle v1(101,"Toyota","Camry",50.0,15000.0,true);

    //test case2
    std::cout<<v1.getVehicleID()<<","<<v1.getManufacturer()<<","<<v1.getModel()<<","<<v1.getFuelLevel()<<","
    <<v1.getOdometer()<<","<<v1.getAvailable()<<"\n";

 //test case3   
// drive for 150.0
    v1.drive(150.0);
    //display fuel level and odometer
    std::cout<<v1.getOdometer()<<std::endl;
    std::cout<<v1.getFuelLevel()<<std::endl;
    //test case4
    //invalid setfuellevel
    v1.setFuelLevel(75.0);
    std::cout<<v1.getFuelLevel()<<std::endl;
   //test case5
    //refuel vehicle
    v1.refuel(45.0);
    std::cout<<v1.getFuelLevel()<<std::endl;
//test case6
    Vehicle v2(102,"Honda","Civic",45.0,12000.0,true);
    Vehicle v3(103,"Ford","Focus",30.0,18000.0,false);
    Vehicle fleet[2]={v2,v3};
    //test case7
    compareOdometer(v2,v3);

return 0;
}