#include "4976647_MD6_Task3_Diagnostics.h"

void runDiagnosticsSimulation() {

    double fuelCalibration = 1.05;      
    std::string vehicleMode = "Eco";          
    bool isEngineOn = true; 

    auto calculateFuelEfficiency = [fuelCalibration](double fuelRate) {
        return fuelRate * fuelCalibration;
    };
    std::cout << "calculateFuelEfficiency(8.5): " << calculateFuelEfficiency(8.5) << std::endl;

    vehicleMode ="Sport";
    auto reportMode = [&vehicleMode]() {
        return std::string("Current mode: ")+vehicleMode;
    };
    std::cout << "reportMode(): " << reportMode() << std::endl;

    auto engineStatusReport = [=]() {
        return std::string("Engine is ") + (isEngineOn ? "ON" : "OFF");
    };

    isEngineOn = false;
    std::cout << "engineStatusReport(): " << engineStatusReport() <<std::endl;

    auto liveStatusReport = [&]() {
        return std::string("Live Mode: ") + vehicleMode +", Engine: " + (isEngineOn ? "ON" : "OFF");
    };
    std::cout << "liveStatusReport(): " << liveStatusReport() <<std::endl;

    fuelCalibration = 0.95;
    vehicleMode = "Comfort";
    auto customReport = [fuelCalibration, &vehicleMode](double fuelRate) {
        return std::string("Mode: ") + vehicleMode +", Adjusted Fuel Rate: " + std::to_string(fuelRate * fuelCalibration);
    };
    std::cout << "customReport(7.2): " << customReport(7.2) <<std::endl;
}
