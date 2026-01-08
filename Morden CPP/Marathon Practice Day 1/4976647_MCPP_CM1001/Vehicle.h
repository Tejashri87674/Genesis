#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>

enum class VehicleType{
    Unknown,
    Car,
    Truck
};
class Vehicle{
    protected:
    std::string vin;
    VehicleType type;
    public:
    Vehicle(const std::string& vin_, VehicleType type_);
    Vehicle()=delete;
    virtual std::string description()const =0;
     VehicleType getType() const noexcept;
     const std::string getVin()const noexcept;
    virtual ~Vehicle()=default;
};
class Car final: public Vehicle {
    private:
    int seatCount;
    public:
    Car()=delete;
    Car(const std::string& vin_,int seatCount_);
      std::string description()const override;
};
class Truck final:public Vehicle {
private:
double payloadTons;
public:
Truck()=delete;
Truck(const std::string& vin_,double payloadTons_);
std::string description()const  override;

};
void printVehicleInfo(const Vehicle* ptr);
#endif