#include "4976647_MD6_Task4_Vehicle.h"
#include<iostream>
#include<functional>
#include<memory>
#include<vector>

int main(){
    using VehiclePtr=std::shared_ptr<Vehicle>;
    using MaintenaceRule=std::function<bool(const Vehicle&)>;
    VehiclePtr v1=std::make_shared<Vehicle>("MH12AB1234",16000,0);
    VehiclePtr v2= std::make_shared<Vehicle>("MH14XY5678",9500,1);
    VehiclePtr v3=std::make_shared<Vehicle>("MH01EV9999",10500,1);
    std::vector<VehiclePtr> vehicles;
    vehicles.push_back(v1);
    vehicles.push_back(v2);
    vehicles.push_back(v3);
    MaintenaceRule Rule1=[](const Vehicle&v){
            return v.getMileage()>15000;
    };
    MaintenaceRule Rule2=[](const Vehicle&v){
        return (v.getIsCommercial()&& v.getMileage()>10000);
    };
    std::vector<MaintenaceRule>rules;
    rules.push_back(Rule1);
    rules.push_back(Rule2);


        for(auto& v:vehicles){
            bool maintenaceRequired=false;
            for(size_t i=0;i<rules.size();i++){
                if(rules[i](*v)){
                    std::cout<<"Vehicle "<<v->getId()<< " requires maintenance (Rule "<<i+1<<")"<<std::endl;
                }
                maintenaceRequired=true;
            }
        }

    return 0;

}