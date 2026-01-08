#include "4976647_MD1_Task1_Refactored_Vehicle.h"
#include <iostream>

// ----- Vehicle -----
Vehicle::Vehicle(const std::string& vin_, int year_)
    : vin(vin_), year(year_) {}

void Vehicle::displayInfo() const {
    std::cout << "VIN: " << vin << "\nYear: " << year << "\n";
}

void Vehicle::runDiagnostics() {
    std::cout << "Running vehicle diagnostics...\n";
}

// ----- Car -----
Car::Car(const std::string& vin_, int year_, int numDoors_)
    : Vehicle(vin_, year_), numDoors(numDoors_) {}

void Car::runDiagnostics() {
    std::cout << "Running car diagnostics...\n";
}

// ----- Truck -----
Truck::Truck(const std::string& vin_, int year_, double payloadCap_)
    : Vehicle(vin_, year_), payloadCapacity(payloadCap_) {}

void Truck::runDiagnostics() {
    std::cout << "Running truck diagnostics...\n";
}

// ----- ElectricCar -----
ElectricCar::ElectricCar(const std::string& vin_, int year_, double batteryHealth_)
    : Vehicle(vin_, year_), batteryHealth(batteryHealth_) {}

void ElectricCar::runDiagnostics() {
    std::cout << "Running electric car diagnostics...\n";
}
