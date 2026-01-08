#include "4976647_MD4_Task1_Vehicle.h"
#include<iostream>

Vehicle::Vehicle(int id_,std::string model_,double temperature_,double voltage_,Status status_):
id(id_),model(model_),temperature(temperature_),voltage(voltage_),status(status_){}
void Vehicle::updateTemperature(double newTemp){
   temperature=newTemp;
  
}
void Vehicle::updateVoltage(double newVol){
    voltage=newVol;
}
void Vehicle::setStatus(Status&& st){
    status=st;
}
void Vehicle::print(){
    std::cout<<"id "<<id<<"model "<<model<<"temp "<<temperature<<"voltage "<<voltage<<std::endl;
    std::cout<<static_cast<int>(status)<<std::endl;

}
double Vehicle::getTemp()const{
    return temperature;
}
double Vehicle::getVolt()const{
    return voltage;
}
//void Vehicle::setStatus(const Status&)=delete;

void logVehicleByValue(Vehicle v){
    std::cout<<"by value "<<std::endl;
    v.print();
}
void logVehicleByRef(Vehicle& v){
    std::cout<<"By ref "<<std::endl;
    v.print();
}
void logVehicleByRRef(Vehicle&& v){
     std::cout<<"By rvalue ref "<<std::endl;
    v.print();
}

void logVehicleByPtr(Vehicle* v){
     std::cout<<"By ptr "<<std::endl;
    v->print();
}