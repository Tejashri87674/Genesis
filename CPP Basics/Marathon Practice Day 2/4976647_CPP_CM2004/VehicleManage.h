#ifndef VEHICLEMANAGE_H
#define VEHICLEMANAGE_H
#include<string>
#include<iostream>
using namespace std;
class ElectricMotor{
    float maxPower;
    int maxTorque;
    public:
    ElectricMotor();
    ElectricMotor(float maxPower_,int maxTourque_);
    float getMaxPower()const;
    void setMaxPower(float pow);
    int getMaxTorque()const;
    void setMaxTorque(int torque);
    friend std::ostream& operator<<(std::ostream& os,const ElectricMotor& other);
};
class ElectricVehicle{
    std::string vehicleId;
    std::string vehicleModel;
    float batteryCapacity;
    ElectricMotor motor;

    public:
    ElectricVehicle();
    ElectricVehicle(std::string vehicleId_,std::string vehicleModel_,float batteryCapcity_,ElectricMotor motor_);
    std::string getVehicleId()const;
    std::string getVehicleModel()const;
    float getBatteryCapacity()const;
    void setVehicleId(std::string id);
    void setVehicleModel(std::string model);
    void setBatteryCapacity(float capacity);
    ElectricMotor getMotor()const;
    void setMotor(ElectricMotor M);
    friend std::ostream& operator<<(std::ostream& os,const ElectricVehicle& other);
    friend float operator+(const ElectricVehicle &a,const ElectricVehicle&b);
};
void addVehicle(ElectricVehicle*& arr,int &count,int size,std::string id,std::string model,float batteryCap,ElectricMotor motor);
int findMaxTorque(ElectricVehicle* arr,int count,string id);
void displayBatteryDischargePercentage(ElectricVehicle* arr,int count);
#endif