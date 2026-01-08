#include "4976647_MD15_Task3_SensorNode.h"
#include <algorithm>
#include <stdexcept>
#include <iostream>



SensorNode::SensorNode(std::string id, double value)
    : id_(std::move(id)), value_(value) {}

void SensorNode::updateValue(double newValue) {
    value_ = newValue;
}

double SensorNode::getValue() const {
    return value_;
}

std::string SensorNode::getId() const {
    return id_;
}


void TemperatureSensor::updateValue(double newValue) {
  
    value_ = std::clamp(newValue, -40.0, 150.0);
}


void PressureSensor::updateValue(double newValue) {

    value_ = std::clamp(newValue, 0.0, 300.0);
}



SensorGrid::SensorGrid() {
    sensors_.fill(nullptr);
}

void SensorGrid::setSensor(size_t index, std::shared_ptr<SensorNode> sensor) {
    if (index >= sensors_.size())
        throw std::out_of_range("Invalid index");
    sensors_[index] = sensor;
}

void SensorGrid::updateSensor(size_t index, double newValue) {
    if (index >= sensors_.size())
        throw std::out_of_range("Invalid index");

    if (!sensors_[index])
        throw std::runtime_error("Sensor not set");

    sensors_[index]->updateValue(newValue);
}

std::pair<double, double> SensorGrid::getMinMaxValues() const {
    double minV = 1e18, maxV = -1e18;

    for (const auto& s : sensors_) {
        if (!s) continue;
        minV = std::min(minV, s->getValue());
        maxV = std::max(maxV, s->getValue());
    }

    return {minV, maxV};
}

size_t SensorGrid::getActiveSensorCount(double threshold) const {
    size_t count = 0;
    for (const auto& s : sensors_) {
        if (s && s->getValue() > threshold) count++;
    }
    return count;
}

double computeSum(const std::array<std::shared_ptr<SensorNode>, 5>& sensors) {
    return ([&]() {
        return ( (sensors[0] ? sensors[0]->getValue() : 0.0) +
                 (sensors[1] ? sensors[1]->getValue() : 0.0) +
                 (sensors[2] ? sensors[2]->getValue() : 0.0) +
                 (sensors[3] ? sensors[3]->getValue() : 0.0) +
                 (sensors[4] ? sensors[4]->getValue() : 0.0) );
    })();
}

// 2. computeAverage using fold expression
double computeAverage(const std::array<std::shared_ptr<SensorNode>, 5>& sensors) {
    return computeSum(sensors) / 5.0;
}

// 3. validateAllBelow using if initializer
bool validateAllBelow(const std::array<std::shared_ptr<SensorNode>, 5>& sensors,
                      double threshold) {
    if (bool allBelow = std::all_of(sensors.begin(), sensors.end(),
            [&](auto& s) { return s && s->getValue() < threshold; });
        allBelow)
        return true;
    return false;
}

// 4. findHighestSensor — structured binding
std::pair<std::string, double> findHighestSensor(
    const std::array<std::shared_ptr<SensorNode>, 5>& sensors) {

    double maxVal = -1e18;
    std::string bestId = "";

    for (const auto& s : sensors) {
        if (s && s->getValue() > maxVal) {
            maxVal = s->getValue();
            bestId = s->getId();
        }
    }

    return {bestId, maxVal};
}

// 5. printSensorReport (overloaded)
void printSensorReport(const SensorNode& sensor) {
    std::cout << "Sensor " << sensor.getId()
              << ": Value = " << sensor.getValue() << "\n";
}

void printSensorReport(const TemperatureSensor& sensor) {
    std::cout << "Sensor " << sensor.getId()
              << ": Temperature = " << sensor.getValue() << "\n";
}

void printSensorReport(const PressureSensor& sensor) {
    std::cout << "Sensor " << sensor.getId()
              << ": Pressure = " << sensor.getValue() << "\n";
}
