#include "4976647_MD14_Task3_Refactored_SensorDispatcher.h"
#include <iostream>

// -------- Sensor Implementations --------

std::variant<int, double, std::string> TemperatureSensor::readData() const {
    return 36.5;
}

std::string TemperatureSensor::getType() const {
    return "Temperature Sensor";
}

std::variant<int, double, std::string> PressureSensor::readData() const {
    return 101;
}

std::string PressureSensor::getType() const {
    return "Pressure Sensor";
}

std::variant<int, double, std::string> SpeedSensor::readData() const {
    return std::string("55 km/h");
}

std::string SpeedSensor::getType() const {
    return "Speed Sensor";
}

// -------- Utility Function --------

void processSensorData(const Sensor& sensor) {
    std::visit([&](const auto& value) {
        std::cout << "Processing " << sensor.getType()
                  << ": " << value << "\n";
    }, sensor.readData());
}

// -------- Dispatcher Methods --------

void SensorDispatcher::addSensor(std::unique_ptr<Sensor> sensor) {
    sensors.emplace_back(std::move(sensor));
}

void SensorDispatcher::scheduleTask(std::function<void()> task) {
    tasks.emplace_back(std::move(task));
}

void SensorDispatcher::dispatch() {
    for (auto& task : tasks) {
        if (task) task();
    }
    tasks.clear();

    for (const auto& sensor : sensors) {
        std::visit([&](const auto& value) {
            std::cout << "Dispatching " << sensor->getType()
                      << ": " << value << "\n";
        }, sensor->readData());
    }
}

const std::vector<std::unique_ptr<Sensor>>&
SensorDispatcher::getSensors() const {
    return sensors;
}
