#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>

enum class Status{
    OK,WARN,FAIL
};
class Vehicle{
int id{};
std::string model{};
double temperature{};
double voltage{};
Status status{Status::OK};
public:
Vehicle()=default;
Vehicle(int id_,std::string model_,double temperature_,double voltage_,Status status_);
void updateTemperature(double newTemp);
double getTemp()const;
double getVolt()const;
void updateVoltage(double newVol);
void setStatus(Status&& st);
void print();
void setStatus(const Status&)=delete;
};
void logVehicleByValue(Vehicle v);
void logVehicleByRef(Vehicle& v);
void logVehicleByRRef(Vehicle&& v);
void logVehicleByPtr(Vehicle* v);
#endif