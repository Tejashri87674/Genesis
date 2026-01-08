#include "DetectedVehicle.h"
#include <iomanip>
#include<iostream>
#include<string>

int main(){
    DetectedVehicle vehicles[10];
   vehicles[0]= DetectedVehicle(0,12.5,-2.0,false);
   vehicles[1]=DetectedVehicle(1,8.0,-1.5,true);
    vehicles[2]=DetectedVehicle(2,20.0,0.0,false);
    
    std::cout<<std::fixed<<std::setprecision(1)<<computeClosestDistance(vehicles,10)<<std::endl;
    std::cout<<countBrakingVehicleWithin(vehicles,10,10.0)<<std::endl;
  for(int i=0;i<10;i++){
    vehicles[i]=DetectedVehicle();
  }

     vehicles[0] = DetectedVehicle(0, 0.0f, -3.0f, true); // corrected to 0.0
    vehicles[1] = DetectedVehicle(1, -5.0f, 1.0f, true);
    vehicles[1].setDistanceMeters(-5.0f);

    std::cout <<std::fixed<<std::setprecision(1)<< computeClosestDistance(vehicles, 10) << std::endl;
    std::cout <<countBrakingVehicleWithin(vehicles, 10, 1.0f) << std::endl;

    for (int i = 0; i < 10; ++i) vehicles[i] = DetectedVehicle();


     std::cout <<std::fixed<<std::setprecision(1)<< computeClosestDistance(vehicles, 10) << std::endl;
    std::cout <<countBrakingVehicleWithin(vehicles, 10, 50.0f) << std::endl;

    for (int i = 0; i < 10; ++i) vehicles[i] = DetectedVehicle();

    vehicles[0] = DetectedVehicle(5, 4.2f, -0.5f, true);
    vehicles[1] = DetectedVehicle(6, 4.2f, -0.2f, false);
    vehicles[2] = DetectedVehicle(7, 2.0f, 1.0f, true);
    vehicles[3] = DetectedVehicle(8, 100.0f, 5.0f, true);
     std::cout <<std::fixed<<std::setprecision(1)<< computeClosestDistance(vehicles, 10) << std::endl;
    std::cout <<countBrakingVehicleWithin(vehicles, 10, 5.0f) << std::endl;

  
    for (int i = 0; i < 10; ++i) vehicles[i] = DetectedVehicle();


    vehicles[0] = DetectedVehicle(0, 0.5f, -0.1f, false);
    vehicles[1] = DetectedVehicle(1, 0.5f, -0.2f, true);
    vehicles[2] = DetectedVehicle(2, 0.5f, 0.0f, true);
    vehicles[3] = DetectedVehicle(3, 0.5f, -0.3f, false);
         std::cout <<std::fixed<<std::setprecision(1)<< computeClosestDistance(vehicles, 10) << std::endl;
    std::cout <<countBrakingVehicleWithin(vehicles, 10, 0.5f) << std::endl;
    return 0;
}