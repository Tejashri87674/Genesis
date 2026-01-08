#ifndef SENSORDATA_H
#define SENSORDATA_H

#include <string>
#include <variant>

class SensorData {
private:
    std::string sensorId;
    std::variant<int, float, std::string> reading;

public:
    SensorData() = default;
    SensorData(const std::string& id, const std::variant<int, float, std::string>& value);

    ~SensorData() = default;
    SensorData(const SensorData&) = default;
    SensorData(SensorData&&) = default;
    SensorData& operator=(const SensorData&) = default;
    SensorData& operator=(SensorData&&) = default;

    const std::string& getID() const;

    bool isInt() const;
    bool isFloat() const;
    bool isString() const;

    void processReading() const;
};

void displaySensorInfo(const SensorData& data);

#endif
