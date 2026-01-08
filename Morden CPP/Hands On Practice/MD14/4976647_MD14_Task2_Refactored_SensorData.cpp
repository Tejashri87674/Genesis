#include "4976647_MD14_Task2_Refactored_SensorData.h"
#include <iostream>
#include <variant>

SensorData::SensorData(const std::string& id,
                       const std::variant<int, float, std::string>& value)
    : sensorId(id), reading(value) {}

const std::string& SensorData::getID() const {
    return sensorId;
}

bool SensorData::isInt() const {
    return std::holds_alternative<int>(reading);
}

bool SensorData::isFloat() const {
    return std::holds_alternative<float>(reading);
}

bool SensorData::isString() const {
    return std::holds_alternative<std::string>(reading);
}

void SensorData::processReading() const {
    std::visit([](const auto& val) {
        std::cout << "Reading value: " << val << "\n";
    }, reading);
}

void displaySensorInfo(const SensorData& data) {
    std::cout << "Sensor ID: " << data.getID() << " | Type: ";

    if (data.isInt()) std::cout << "int\n";
    else if (data.isFloat()) std::cout << "float\n";
    else std::cout << "string\n";
}
