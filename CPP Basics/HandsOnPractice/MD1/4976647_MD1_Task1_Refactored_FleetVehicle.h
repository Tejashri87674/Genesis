#ifndef FLEETVEHICLE_H
#define FLEETVEHICLE_H

#include <string>
#include <iostream>

class FleetVehicle {
private:
    int vehicleID;
    float fuelLevel;
    double distanceTravelled;
    char status;
    bool available;
    std::string driverName;

public:
    // Constructors
    FleetVehicle();
    FleetVehicle(int id, float fuel, double distance, char stat, bool avail, const std::string& driver);

    // Getters and setters
    int getVehicleID() const;
    void setVehicleID(int id);

    float getFuelLevel() const;
    void setFuelLevel(float level);

    double getDistanceTravelled() const;
    void setDistanceTravelled(double distance);

    char getStatus() const;
    void setStatus(char stat);

    bool isAvailable() const;
    void setAvailable(bool avail);

    std::string getDriverName() const;
    void setDriverName(const std::string& name);

    // Member functions
    void updateStatus();
    void displayInfo() const;

    // Destructor
    ~FleetVehicle();
};

// Utility functions
void assignDriver(FleetVehicle& vehicle, const std::string& driver);
void refuelVehicle(FleetVehicle& vehicle, float fuelAmount);

#endif
