#ifndef INC_4976647_MD15_TASK3_SENSORNODE_H
#define INC_4976647_MD15_TASK3_SENSORNODE_H

#include <string>
#include <memory>
#include <array>

class SensorNode {
protected:
    std::string id_;
    double value_;

public:
    SensorNode(std::string id, double value);
    virtual ~SensorNode() = default;

    virtual void updateValue(double newValue);
    double getValue() const;
    std::string getId() const;
};

class TemperatureSensor : public SensorNode {
public:
    TemperatureSensor(std::string id, double value)
        : SensorNode(std::move(id), value) {}

    void updateValue(double newValue) override;
};

class PressureSensor : public SensorNode {
public:
    PressureSensor(std::string id, double value)
        : SensorNode(std::move(id), value) {}

    void updateValue(double newValue) override;
};

class SensorGrid {
public:
    std::array<std::shared_ptr<SensorNode>, 5> sensors_;
    SensorGrid();
    SensorGrid(const SensorGrid&) = delete;
    SensorGrid(SensorGrid&&) = default;

    void setSensor(size_t index, std::shared_ptr<SensorNode> sensor);
    void updateSensor(size_t index, double newValue);

    std::pair<double, double> getMinMaxValues() const;
    size_t getActiveSensorCount(double threshold) const;

    const std::array<std::shared_ptr<SensorNode>, 5>& getSensors() const {
        return sensors_;
    }

    const std::array<std::shared_ptr<SensorNode>, 5>& sensors_ref() const {
        return sensors_;
    }

    std::array<std::shared_ptr<SensorNode>, 5> sensors_;
};

double computeSum(const std::array<std::shared_ptr<SensorNode>, 5>& sensors);
double computeAverage(const std::array<std::shared_ptr<SensorNode>, 5>& sensors);

bool validateAllBelow(const std::array<std::shared_ptr<SensorNode>, 5>& sensors,
                      double threshold);

std::pair<std::string, double> findHighestSensor(
    const std::array<std::shared_ptr<SensorNode>, 5>& sensors);

void printSensorReport(const SensorNode& sensor);
void printSensorReport(const TemperatureSensor& sensor);
void printSensorReport(const PressureSensor& sensor);

#endif // INC_4976647_MD15_TASK3_SENSORNODE_H
