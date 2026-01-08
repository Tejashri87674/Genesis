#include "4976647_MD4_Task1_Vehicle.h"
#include<iostream>
int main(){
    Vehicle vehicles[3]={
        Vehicle(101,"Sedan",85.0,12.5,Status::OK),
        Vehicle(102,"SUV",95.0,11.8,Status::WARN),
        Vehicle(103,"Couple",105.0,12.0,Status::FAIL)
    };
    vehicles[0].updateTemperature(90.0);
    vehicles[0].updateVoltage(15.0);
    vehicles[0].setStatus(Status::FAIL);
    logVehicleByValue(vehicles[0]);
    logVehicleByRef(vehicles[0]);
    logVehicleByRRef(Vehicle(103,"Couple",105.0,12.0,Status::FAIL));
    logVehicleByPtr(&vehicles[1]);

    auto lambda1=[](Vehicle& v){
        return (v.getTemp()>90.0 || v.getVolt()<12.0);
    };

    Vehicle filtArray[3];
    int cnt=0;
    for(auto &v:vehicles){
        if(lambda1(v)){
            filtArray[cnt++]=v;
        }
    }
    for(int i=0;i<cnt;i++){
        filtArray[i].print();
    }
return 0;

}