#include "Vehicle.h"
#include<iostream>
#include<string>

Vehicle::Vehicle(){
    m_vehicleId=0;
    m_manufacturer="";
    m_model="";
    m_fuelLevel=0;
    m_odometer=0;
    m_isAvailable=false;
}
Vehicle:: Vehicle(int vehicleId_,std::string manufacturer_,std::string model,double fuelLevel,double odometer_,bool isAvailable):
m_vehicleId(vehicleId_),m_manufacturer(manufacturer_),m_model(model),m_fuelLevel(fuelLevel),m_odometer(odometer_),m_isAvailable(isAvailable){
    std::cout<<"object is created";
}
  int Vehicle::getVehicleID()const{
    return m_vehicleId;
  }
    std::string Vehicle::getManufacturer()const{
        return m_manufacturer;
    }
    std::string Vehicle::getModel()const{
        return m_model;
    }
    double Vehicle::getFuelLevel()const{
        return m_fuelLevel;
    }
    double Vehicle::getOdometer()const{
        return m_odometer;
    }
    bool Vehicle::getAvailable()const{
        return m_isAvailable;
    }
    void Vehicle::setFuelLevel(double value){
        m_fuelLevel=value;
    }
    void Vehicle::setAvailability(bool avail){
        m_isAvailable=avail;
    }
    double Vehicle::drive(double distance){
        m_odometer+=distance;
        m_fuelLevel=m_fuelLevel-(distance/15);

    }
    double Vehicle::refuel(double liters){
        if(m_fuelLevel<60){
            m_fuelLevel+=liters;
            if(m_fuelLevel>=60){
                m_fuelLevel=60;
            }
        }
        else{
            std::cout<<"fuel level cannot exceed 60\n";
        }
        
    }
    void Vehicle::displayInfo(){
        std::cout<<"VehicleId: "<<m_vehicleId<<std::endl;
        std::cout<<"manufacturer: "<<m_manufacturer<<std::endl;
        std::cout<<"model: "<<m_model<<std::endl;
        std::cout<<"FuelLevel: "<<m_fuelLevel<<std::endl;
        std::cout<<"odometer: "<<m_odometer<<std::endl;
        std::cout<<"isAvailable: "<<m_isAvailable<<std::endl;
    }
    void compareOdometer(Vehicle &obj1,Vehicle &obj2){
        if(obj1.getOdometer()>obj2.getOdometer()){
            std::cout<<"Vehicle1 has higher mileage\n";
        }
        else{
             std::cout<<"Vehicle2 has higher mileage\n";
        }
    }