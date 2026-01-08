#include "VehicleSummary.h"
#include<iostream>

int main()
{
    VehicleSummary v1("VIN-A");
    VehicleSummary v2("VIN-B");
    Owner o("Rita");
    o.addVehicle(&v1);
       std::cout<<ownerReport(o)<<std::endl;
    o.addVehicle(&v2);
    std::cout<<ownerReport(o)<<std::endl;
     auto list=o.listVehicles();
     for(const auto& s:list){
        std::cout<<s<<std::endl;
     }
     return 0;
}