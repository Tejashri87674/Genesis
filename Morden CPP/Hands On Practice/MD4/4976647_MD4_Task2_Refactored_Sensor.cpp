#include "4976647_MD4_Task2_Refactored_Sensor.h"
// Constructor definition
Sensor::Sensor(int id_, std::string type_, float gain_, float offset_, State state_) noexcept
    : id(id_), type(std::move(type_)), gain(gain_), offset(offset_), state(state_) {}

// rvalue setter
void Sensor::setState(State&& s) noexcept {
    state = std::move(s);
}

// Calibration updater
void Sensor::applyCalibration(float gain_, float offset_) noexcept {
    gain = gain_;
    offset = offset_;
}

// Getters
float Sensor::getGain() const noexcept { return gain; }
State Sensor::getState() const noexcept { return state; }

// Print function
void Sensor::print() const noexcept {
    std::cout << "Sensor ID: " << id
              << " | Type: " << type
              << " | Gain: " << gain
              << " | Offset: " << offset
              << " | State: ";
    switch (state) {
        case State::UNCALIBRATED: std::cout << "UNCALIBRATED"; break;
        case State::CALIBRATED: std::cout << "CALIBRATED"; break;
        case State::ERROR: std::cout << "ERROR"; break;
    }
    std::cout << '\n';
}

// Global helper functions
void logSensorByRef(Sensor& s) {
    std::cout << "[By Reference] ";
    s.print();
}

void logSensorByRRef(Sensor&& s) {
    std::cout << "[By RValue Reference] ";
    s.print();
}

void logSensorByPtr(Sensor* s) {
    if (s) {
        std::cout << "[By Pointer] ";
        s->print();
    }
}
