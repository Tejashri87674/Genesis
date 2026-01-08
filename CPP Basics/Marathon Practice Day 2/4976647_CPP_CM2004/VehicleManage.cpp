#include "VehicleManage.h"
#include<string>
#include<iostream>
using namespace std;
ElectricMotor::ElectricMotor(){
    maxPower=0.0;
    maxTorque=0;
}
ElectricMotor::ElectricMotor(float maxPower_,int maxTorque_):
maxPower(maxPower_),maxTorque(maxTorque_){}
float ElectricMotor::getMaxPower()const{
    return maxPower;
}
void ElectricMotor::setMaxPower(float pow){
    maxPower=pow;
}
int ElectricMotor::getMaxTorque()const{
    return maxTorque;
}
void ElectricMotor::setMaxTorque(int torque){
    maxTorque=torque;
}
ostream& operator<<(ostream& os,const ElectricMotor& other){
    os<<"maxpower: "<<other.maxPower<<" maxtorque: "<<other.maxTorque;
    return os;
}
ElectricVehicle::ElectricVehicle(){
    vehicleId="";
    vehicleModel="";
    batteryCapacity=0.0;
    motor=ElectricMotor();
}
ElectricVehicle:: ElectricVehicle(std::string vehicleId_,std::string vehicleModel_,float batteryCapcity_,ElectricMotor motor_):
vehicleId(vehicleId_),vehicleModel(vehicleModel_),batteryCapacity(batteryCapcity_),motor(motor_){}
std::string ElectricVehicle:: getVehicleId()const{
    return vehicleId;
}
    std::string ElectricVehicle::getVehicleModel()const{
        return vehicleModel;
    }
    float ElectricVehicle::getBatteryCapacity()const{
        return batteryCapacity;
    }
    void ElectricVehicle::setVehicleId(std::string id){
        vehicleId=id;
    }
    void ElectricVehicle::setVehicleModel(std::string model){
        vehicleModel=model;
    }
    void ElectricVehicle::setBatteryCapacity(float capacity){
        batteryCapacity=capacity;
    }
     ElectricMotor ElectricVehicle::getMotor()const{
        return motor;
     }
    void ElectricVehicle::setMotor(ElectricMotor M){
        motor=M;
    }
    ostream& operator<<(ostream& os,const ElectricVehicle& other){
        os<<"vehicle ID: "<<other.vehicleId<<" Model "<<other.vehicleModel
        <<" batterycapacity "<<other.batteryCapacity
        <<" motot details "<<other.motor<<endl;
        return os;
    }
    float operator+(const ElectricVehicle&a,const ElectricVehicle& b){
        return a.batteryCapacity+b.batteryCapacity;
    }
    void addVehicle(ElectricVehicle*& arr,int &count,int size,std::string id,std::string model,float batteryCap,ElectricMotor motor){
    if(batteryCap>80.0){
        cout<<"battery capacity should not above 80.0\n";
        return;
    }
    if(count>=size){
        cout<<"array full"<<endl;
        return;
    }
    arr[count++]=ElectricVehicle(id,model,batteryCap,motor);
}
int findMaxTorque(ElectricVehicle* arr,int count,string id){
    for(int i=0;i<count;i++){
        if(arr[i].getVehicleId()==id){
            if(arr[i].getBatteryCapacity()>=30.5)
            return arr[i].getMotor().getMaxTorque();
        }
    }
    throw invalid_argument("invalid id");
}
void displayBatteryDischargePercentage(ElectricVehicle* arr,int count){
    for(int i=0;i<count;i++){
        float discharge=arr[i].getBatteryCapacity()*0.10;
        cout<<arr[i].getVehicleId()<<" battery discharge rate: "<<discharge<<endl;
    }
}