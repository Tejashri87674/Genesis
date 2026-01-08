#include "Vehicle.h"
#include<iostream>

  Vehicle::Vehicle(const std::string& vin_, VehicleType type_):
  vin(vin_),type(type_){}
  // Vehicle:: Vehicle()=delete;
    //virtual const std::string Vehicle::description()=0;
      VehicleType Vehicle::getType() const noexcept{
        return type;
      }
     const std::string Vehicle::getVin()const noexcept{
        return vin;
     }
   // virtual Vehicle:: ~Vehicle()=default;

   // Car()=delete;
   Car::Car(const std::string& vin_,int seatCount_):
   Vehicle(vin_,VehicleType::Car),seatCount(seatCount_){}
    std::string Car::description()const {
        std::cout<<"Car "<<" vin "<<vin<<" seatCount: "<<std::to_string(seatCount)<<std::endl;
    }


//Truck();
Truck::Truck(const std::string& vin_,double payloadTons_):
Vehicle(vin_,VehicleType::Truck),payloadTons(payloadTons_){}
std::string Truck::description() const{
    std::cout<<"Truck "<<" vin "<<vin<<" payloadTons: "<<std::to_string(payloadTons)<<std::endl;
    } 

void printVehicleInfo(const Vehicle* ptr){
    if(ptr==nullptr){
        std::cout<<"No Vehicle\n";
    }
    else{
        ptr->description();
    }
}





















