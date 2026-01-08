#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

class Vehicle {
    std::string model;
    int year;

public:
    Vehicle(const std::string& m, int y);
    Vehicle(); // Default constructor
    void show() const;
};

#endif // VEHICLE_H
