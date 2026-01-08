#include "VehicleSummary.h"
#include<iostream>

VehicleSummary:: VehicleSummary(VIN vin_):
vin(vin_){}
    std::string VehicleSummary:: brief() const noexcept{
        std::cout<<"VIN: "<<vin<<std::endl;
    }


  Owner:: Owner(std::string name):name(name){}

  void Owner::addVehicle(VehicleSummary* ptr)noexcept{
     if(ptr!=nullptr){
        vec1.push_back(ptr);
     }
  }
   std::vector<std::string>Owner::listVehicles()const noexcept{
    std::vector<std::string>result;
    for(auto v:vec1){
        if(v){
            result.push_back(v->brief());
        }
    }
    return result;
   }
std::string ownerReport(const Owner& ref){
    return "Owner:"+ref.name+" vehicles "+std::to_string(ref.vec1.size());
}