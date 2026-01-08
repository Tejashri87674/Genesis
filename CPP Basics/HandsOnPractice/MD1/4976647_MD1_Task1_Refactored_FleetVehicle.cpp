#include "4976647_MD1_Task1_Refactored_FleetVehicle.h"
#include <stdexcept>

// --- Constructors ---
FleetVehicle::FleetVehicle()
    : vehicleID(0), fuelLevel(50.0f), distanceTravelled(0.0),
      status('A'), available(true), driverName("Unassigned") {}

FleetVehicle::FleetVehicle(int id, float fuel, double distance, char stat, bool avail, const std::string& driver)
    : vehicleID(id), fuelLevel(fuel), distanceTravelled(distance),
      status(stat), available(avail), driverName(driver) {}

// --- Getters and Setters ---
int FleetVehicle::getVehicleID() const { return vehicleID; }
void FleetVehicle::setVehicleID(int id) { vehicleID = id; }

float FleetVehicle::getFuelLevel() const { return fuelLevel; }
void FleetVehicle::setFuelLevel(float level) { fuelLevel = level; }

double FleetVehicle::getDistanceTravelled() const { return distanceTravelled; }
void FleetVehicle::setDistanceTravelled(double distance) { distanceTravelled = distance; }

char FleetVehicle::getStatus() const { return status; }
void FleetVehicle::setStatus(char stat) { status = stat; }

bool FleetVehicle::isAvailable() const { return available; }
void FleetVehicle::setAvailable(bool avail) { available = avail; }

std::string FleetVehicle::getDriverName() const { return driverName; }
void FleetVehicle::setDriverName(const std::string& name) { driverName = name; }

// --- Functional Methods ---
void FleetVehicle::updateStatus() {
    status = (fuelLevel < 10.0f || !available) ? 'I' : 'A';
}

void FleetVehicle::displayInfo() const {
    std::cout << "Vehicle ID: " << vehicleID << '\n'
              << "Fuel Level: " << fuelLevel << '\n'
              << "Distance Travelled: " << distanceTravelled << '\n'
              << "Status: " << status << '\n'
              << "Available: " << (available ? "Yes" : "No") << '\n'
              << "Driver Name: " << driverName << "\n\n";
}

// --- Destructor ---
FleetVehicle::~FleetVehicle() {
    std::cout << "Destructor called for Vehicle ID: " << vehicleID << std::endl;
}

// --- Utility Functions ---
void assignDriver(FleetVehicle& vehicle, const std::string& driver) {
    vehicle.setDriverName(driver);
    std::cout << "Driver assigned: " << driver << std::endl;
}

void refuelVehicle(FleetVehicle& vehicle, float fuelAmount) {
    if (fuelAmount <= 0)
        throw std::invalid_argument("Fuel amount must be greater than 0.");
    vehicle.setFuelLevel(fuelAmount);
    std::cout << "Vehicle refueled. New fuel level: " << fuelAmount << std::endl;
}
