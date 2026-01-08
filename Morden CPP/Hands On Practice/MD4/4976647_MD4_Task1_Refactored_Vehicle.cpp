#include "4976647_MD4_Task1_Refactored_Vehicle.h"
#include <utility>
#include <iomanip>

Vehicle::Vehicle(int id_, std::string model_, double temperature_, double voltage_, Status status_)
    : id(id_), model(std::move(model_)), temperature(temperature_), voltage(voltage_), status(status_) {}

void Vehicle::updateTemperature(double newTemp) noexcept {
    temperature = newTemp;
}

void Vehicle::updateVoltage(double newVol) noexcept {
    voltage = newVol;
}

void Vehicle::setStatus(Status&& st) noexcept {
    status = st;
}

double Vehicle::getTemp() const noexcept {
    return temperature;
}

double Vehicle::getVolt() const noexcept {
    return voltage;
}

void Vehicle::print() const noexcept {
    std::cout << std::fixed << std::setprecision(1)
              << "ID: " << id
              << " | Model: " << model
              << " | Temp: " << temperature << "°C"
              << " | Volt: " << voltage << "V"
              << " | Status: " << static_cast<int>(status)
              << '\n';
}

// ------------------ Log Functions ------------------

void logVehicleByValue(Vehicle v) {
    std::cout << "[By Value] ";
    v.print();
}

void logVehicleByRef(Vehicle& v) {
    std::cout << "[By Ref] ";
    v.print();
}

void logVehicleByRRef(Vehicle&& v) {
    std::cout << "[By RValue Ref] ";
    v.print();
}

void logVehicleByPtr(Vehicle* v) {
    std::cout << "[By Ptr] ";
    if (v) v->print();
}
