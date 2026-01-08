#include "4976647_MD1_Task2_Refactored_Sensor.h"
#include <iostream>

// ----- Sensor Implementation -----
Sensor::Sensor(SensorType type_) : type(type_) {}

void Sensor::showSensor() const {
    std::cout << "Sensor Type: ";
    switch (type) {
        case SensorType::TEMPERATURE: std::cout << "Temperature"; break;
        case SensorType::PRESSURE:    std::cout << "Pressure";    break;
        case SensorType::SPEED:       std::cout << "Speed";       break;
    }
    std::cout << std::endl;
}

// ----- Actuator Implementation -----
Actuator::Actuator(ActuatorType type_) : type(type_) {}

void Actuator::showActuator() const {
    std::cout << "Actuator Type: ";
    switch (type) {
        case ActuatorType::MOTOR:   std::cout << "Motor";   break;
        case ActuatorType::VALVE:   std::cout << "Valve";   break;
        case ActuatorType::DISPLAY: std::cout << "Display"; break;
    }
    std::cout << std::endl;
}

// ----- ECU Implementation -----
ECU::ECU(SensorType sensorType) : sensor(sensorType), actuator(nullptr) {}

void ECU::connectActuator(Actuator* act) {
    actuator = act;
}

void ECU::showStatus() const {
    sensor.showSensor();
    if (actuator) {
        actuator->showActuator();
    } else {
        std::cout << "No actuator connected!\n";
    }
}
