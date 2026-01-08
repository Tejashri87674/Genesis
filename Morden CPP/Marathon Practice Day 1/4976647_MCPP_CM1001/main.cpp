#include "Vehicle.h"
#include<iostream>
#include<vector>
int main(){
    Car c1("1HGCM82633A004352",5);
    Truck t1("3H7CM82633A009999",12.5);
    std::vector<Vehicle*> vec1={&c1,&t1,nullptr};
    for(auto v:vec1){
        printVehicleInfo(v);
    }
    std::vector<Vehicle*> vec2={&c1,nullptr,&t1};
    for(auto v:vec2){
        printVehicleInfo(v);
    }
    return 0;
}