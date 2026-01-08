#include "4976647_MD4_Task1_Refactored_Vehicle.h"
#include <iostream>

int main() {
    Vehicle vehicles[3] = {
        {101, "Sedan", 85.0, 12.5, Status::OK},
        {102, "SUV", 95.0, 11.8, Status::WARN},
        {103, "Coupe", 105.0, 12.0, Status::FAIL}
    };

    // Update values
    vehicles[0].updateTemperature(90.0);
    vehicles[0].updateVoltage(15.0);
    vehicles[0].setStatus(Status::FAIL);

    // Logging demonstrations
    std::cout << "\n--- Logging Demonstration ---\n";
    logVehicleByValue(vehicles[0]);
    logVehicleByRef(vehicles[0]);
    logVehicleByRRef(Vehicle(104, "TempCar", 93.0, 11.9, Status::WARN));
    logVehicleByPtr(&vehicles[1]);

    // Lambda filter (temp > 90 OR voltage < 12)
    auto filterFn = [](const Vehicle& v) {
        return (v.getTemp() > 90.0) || (v.getVolt() < 12.0);
    };

    Vehicle filtArray[3];
    int count = 0;

    for (const auto& v : vehicles) {
        if (filterFn(v)) {
            filtArray[count++] = v;
        }
    }

    std::cout << "\n--- Filtered Vehicles (Temp > 90°C OR Volt < 12V) ---\n";
    for (int i = 0; i < count; ++i) {
        filtArray[i].print();
    }

    return 0;
}
