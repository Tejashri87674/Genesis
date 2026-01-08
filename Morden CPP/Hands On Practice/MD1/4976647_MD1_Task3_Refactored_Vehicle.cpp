#include "4976647_MD1_Task3_Refactored_Vehicle.h"
#include <iostream>

// Parameterized constructor
Vehicle::Vehicle(const std::string& m, int y)
    : model(m), year(y) {}

// Default constructor delegates to parameterized constructor
Vehicle::Vehicle()
    : Vehicle("Generic", 2020) {}

// Display vehicle information
void Vehicle::show() const {
    std::cout << "Model: " << model << "\n"
              << "Year: " << year << "\n";
}
