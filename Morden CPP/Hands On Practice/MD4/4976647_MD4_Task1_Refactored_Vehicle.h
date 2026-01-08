#pragma once
#include <iostream>
#include <string>

enum class Status {
    OK,
    WARN,
    FAIL
};

class Vehicle {
    int id{};
    std::string model{};
    double temperature{};
    double voltage{};
    Status status{Status::OK};

public:
    Vehicle() = default;
    Vehicle(int id_, std::string model_, double temperature_, double voltage_, Status status_);

    void updateTemperature(double newTemp) noexcept;
    void updateVoltage(double newVol) noexcept;
    void setStatus(Status&& st) noexcept;
    void setStatus(const Status&) = delete; // enforce rvalue ref only

    double getTemp() const noexcept;
    double getVolt() const noexcept;

    void print() const noexcept;
};

// Global log functions
void logVehicleByValue(Vehicle v);
void logVehicleByRef(Vehicle& v);
void logVehicleByRRef(Vehicle&& v);
void logVehicleByPtr(Vehicle* v);
