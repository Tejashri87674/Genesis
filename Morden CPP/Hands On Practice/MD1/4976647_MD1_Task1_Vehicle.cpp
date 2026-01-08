#include "4976647_MD1_Task1_Vehicle.h"
#include<iostream>
#include<string>

Vehicle::Vehicle(std::string vin_,int year_):
    vin(vin_),year(year_){}
    void Vehicle::displayInfo()const{
         std::cout<<"Vin: "<<vin<<std::endl;
         std::cout<<"year: "<<year<<std::endl;
    }
    void Vehicle::runDiagnostics(){
      
        std::cout<<"Running Vehicle diagnostics\n";
    }
    Car::Car(std::string vin_,int year_,int numdoors_):Vehicle(vin_,year_),numDoors(numdoors_){}
    void Car::runDiagnostics(){
        std::cout<<"Running car diagnostics\n";
    }
     Truck::Truck(std::string vin_,int year_,double payloadCap_):Vehicle(vin_,year_),payloadCapacity(payloadCap_){}
    void Truck::runDiagnostics() {
        std::cout<<"Running truck diagnostics\n";
    }
    ElectricCar:: ElectricCar(std::string vin_,int year_,double batteryHealth_):Vehicle(vin_,year_),batteryHealth(batteryHealth_){}
    void ElectricCar::runDiagnostics() {
        std::cout<<"Running electric car diagnostics\n";
    }