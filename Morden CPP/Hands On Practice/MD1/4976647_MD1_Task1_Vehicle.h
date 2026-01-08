#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>
#include<string>

class Vehicle{
    std::string vin;
    int year;
    public:
    Vehicle(std::string vin_,int year_);
    void displayInfo()const;
    virtual void runDiagnostics();

};
class Car:public Vehicle{
    int numDoors;
    public:
    Car(std::string vin_,int year_,int numdoors_);
    void runDiagnostics() override ;
};
class Truck:public Vehicle{
    double payloadCapacity;
    public:
    Truck(std::string vin_,int year_,double payloadCap_);
    void runDiagnostics()override;
};
class ElectricCar: public Vehicle{
    double batteryHealth;
    public:
    ElectricCar(std::string vin_,int year_,double batteryHealth_);
    void runDiagnostics()final;
};
#endif