#include "Vehicle.h"
#include<iostream>
#include<vector>
void findLowestTotalCostVehicle(std::vector<TotalCostOfOwnership>ownership){
    TotalCostOfOwnership lowest=ownership[0];
    float lowestCost=ownership[0].calculateTotalCost();
    for(auto& o:ownership){
        if(o.calculateTotalCost()<lowestCost){
            lowest=o;
            lowestCost=o.calculateTotalCost();
        }
    }
    
     std::cout<<"vehicle with lowest cost:\n";
     lowest.display();
     std::cout<<" with lowest cost is "<<lowestCost<<std::endl;

}
int main(){
    TotalCostOfOwnership obj1("Toyota","Camry",2022,VEHICLE_TYPE::SEDAN,FUEL_TYPE::GASOLINE,TRANSMISSION_TYPE::AUTOMATIC,25000.0,500.0,200.0,1000.0,500.0,1000.0,2000.0,100.0,200.0);
    TotalCostOfOwnership obj2("Honda","Civic",2021,VEHICLE_TYPE::SEDAN,FUEL_TYPE::GASOLINE,TRANSMISSION_TYPE::MANUAL,20000.0,400.0,150.0,800.0,400.0,800.0,1500.0,80.0,150.0);
    TotalCostOfOwnership obj3("Ford","Civic",2021,VEHICLE_TYPE::TRUCK,FUEL_TYPE::DIESEL,TRANSMISSION_TYPE::AUTOMATIC,30000.0,600.0,250.0,1200.0,600.0,1200.0,2500.0,120.0,250.0);
    std::vector<TotalCostOfOwnership>ownership;
    ownership.push_back(obj1);
    ownership.push_back(obj2);
    ownership.push_back(obj3);
    findLowestTotalCostVehicle(ownership);

    return 0;
}