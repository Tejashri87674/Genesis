#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>

class Vehicle {
protected:
    std::string vin;
    int year;

public:
    Vehicle(const std::string& vin_, int year_);
    virtual ~Vehicle() = default;

    void displayInfo() const;
    virtual void runDiagnostics();
};

class Car : public Vehicle {
    int numDoors;

public:
    Car(const std::string& vin_, int year_, int numDoors_);
    void runDiagnostics() override;
};

class Truck : public Vehicle {
    double payloadCapacity;

public:
    Truck(const std::string& vin_, int year_, double payloadCap_);
    void runDiagnostics() override;
};

class ElectricCar : public Vehicle {
    double batteryHealth;

public:
    ElectricCar(const std::string& vin_, int year_, double batteryHealth_);
    void runDiagnostics() final;
};

#endif
