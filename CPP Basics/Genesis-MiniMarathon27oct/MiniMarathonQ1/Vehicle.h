#ifndef VEHICLE_H
#define VEHICLE_H
#include<string>
class Vehicle{
    int m_vehicleId;
    std::string m_manufacturer;
    std::string m_model;
    double m_fuelLevel;
    double m_odometer;
    bool m_isAvailable;
    public:
    Vehicle();
    Vehicle(int vehicleId_,std::string manufacturer_,std::string model,double fuelLevel,double odometer_,bool isAvailable);
    int getVehicleID()const;
    std::string getManufacturer()const;
    std::string getModel()const;
    double getFuelLevel()const;
    double getOdometer()const;
    bool getAvailable()const;
    void setFuelLevel(double value);
    void setAvailability(bool avail);
    double drive(double distance);
    double refuel(double liters);
    void displayInfo();


};
void compareOdometer(Vehicle &obj1,Vehicle &obj2);
#endif