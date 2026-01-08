#ifndef SENSOR_H
#define SENSOR_H

#include <iostream>
#include <string>

// Enum class for sensor state
enum class State {
    UNCALIBRATED,
    CALIBRATED,
    ERROR
};

class Sensor {
    int id;
    std::string type;
    float gain;
    float offset;
    State state;

public:
    // Constructor (uniform initialization)
    Sensor(int id_, std::string type_, float gain_, float offset_, State state_) noexcept;

    // Deleted copy constructor (no copying)
    Sensor(const Sensor&) = delete;

    // Deleted lvalue setter (only rvalue allowed)
    void setState(const State&) = delete;

    // rvalue reference setter
    void setState(State&& s) noexcept;

    // Apply calibration parameters
    void applyCalibration(float gain_, float offset_) noexcept;

    // Getters
    float getGain() const noexcept;
    State getState() const noexcept;

    // Print sensor info
    void print() const noexcept;
};

// Global helper functions
void logSensorByRef(Sensor& s);
void logSensorByRRef(Sensor&& s);
void logSensorByPtr(Sensor* s);

#endif
