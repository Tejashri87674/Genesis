#ifndef FLEETVEHICLE_H
#define FLEETVEHICLE_H
#include<string>
class FleetVehicle{
    private:
    int vehicleID;
    float fuelLevel;
    double distanceTravelled;
    char status;
    bool isAvailable;
    string driverName;
   public:
    FleetVehicle();
    FleetVehicle(int vehicleID_,float fuelLevel_,double distanceTravelled_,char status_,bool isAvailable_,string driverName_);
    int getVehicleID()const;
    void setVehicleID(const int id);
    float getFuelLevel()const;
    void setFuelLevel(const float level);
    double getDistanceTravelled()const;
    void setDistanceTravelled(const double distanceTravel);
    char getStatus()const;
    void setStatus(const char st);
    bool getIsAvailable()const;
    void setIsAvailable(const bool isAvailable);
    std::string getDriverName()const;
    void setDriverName(const std::string name);
    
    void updateStatus();
    void displayInfo();
    ~FleetVehicle();
};

void assignDriver(FleetVehicle &vehicle,std::string name);
void refuelVehicle(FleetVehicle &vehicle,float fuelAmount);
#endif