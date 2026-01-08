 #include "4976647_MD1_Task1_FleetVehicle.h"
#include<stdexcept>
#include<string>
#include<iostream>
using namespace std;

FleetVehicle::FleetVehicle(){
    vehicleID=0;
        fuelLevel=50.0f;
        distanceTravelled=0.0;
        status='A';
        isAvailable=true;
        driverName="Unassigned";
}
FleetVehicle::FleetVehicle(int vehicleID_,float fuelLevel_,double distanceTravelled_,char status_,bool isAvailable_,std::string driverName_){
        this->vehicleID=vehicleID_;
        this->fuelLevel=fuelLevel_;
        this->distanceTravelled=distanceTravelled_;
        this->status=status_;
        this->isAvailable=isAvailable_;
        this->driverName=driverName_;
    }
int FleetVehicle::getVehicleID()const{
    return vehicleID;
}
    void FleetVehicle::setVehicleID(const int id){
        this->vehicleID=id;
    }
    float FleetVehicle:: getFuelLevel()const{
        return fuelLevel;
    }
    void FleetVehicle::setFuelLevel(const float level){
        this->fuelLevel=level;
    }
    double FleetVehicle::getDistanceTravelled()const{
        return distanceTravelled;
    }
    void FleetVehicle::setDistanceTravelled(const double distanceTravel){
        this->distanceTravelled=distanceTravel;
    }
    char FleetVehicle::getStatus()const{
        return status;
    }
    void FleetVehicle::setStatus(const char st){
        this->status=st;
    }
    bool FleetVehicle:: getIsAvailable()const{
        return isAvailable;
    }
    void FleetVehicle::setIsAvailable(const bool isAvailable){
        this->isAvailable=isAvailable;
    }
    string FleetVehicle:: getDriverName()const{
       return driverName;
    }
    void::FleetVehicle::setDriverName(const std::string name){
        this->driverName=name;
    }
   void::FleetVehicle:: updateStatus(){
    if(fuelLevel<10.0 || !isAvailable){
        status='I';
    }
    else{
        status='A';
    }
    }
    void FleetVehicle::displayInfo(){
        cout<<"vehicleID: "<<vehicleID<<endl;
        cout<<"fuelLevel: "<<fuelLevel<<endl;
        cout<<"distanceTravelled: "<<distanceTravelled<<endl;
        cout<<"status: "<<status<<endl;
        cout<<"isAvailable: "<<isAvailable<<endl;
        cout<<"driverName: "<<driverName<<endl;
    }
     FleetVehicle::~FleetVehicle(){
                cout<<"Destructor called for vehicleID:"<<vehicleID<<endl;

     }
    void assignDriver(FleetVehicle &vehicle,std::string name){
        vehicle.setDriverName(name);
        cout<<"driver assgined "<<vehicle.getDriverName();
    }
    void refuelVehicle(FleetVehicle &vehicle,float fuelAmount){
       if(fuelAmount<=0){
        throw std::invalid_argument("fuel amount must be greater than 0");
       }
        vehicle.setFuelLevel(fuelAmount);
    }