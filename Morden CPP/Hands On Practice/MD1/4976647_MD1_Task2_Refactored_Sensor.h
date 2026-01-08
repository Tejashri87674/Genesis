#ifndef SENSOR_H
#define SENSOR_H

#include <iostream>
#include <string>

// ----- Enumerations -----
enum class SensorType {
    TEMPERATURE,
    PRESSURE,
    SPEED
};

enum class ActuatorType {
    MOTOR,
    VALVE,
    DISPLAY
};

// ----- Sensor Class -----
class Sensor {
    SensorType type;

public:
    explicit Sensor(SensorType type_);
    void showSensor() const;
};

// ----- Actuator Class -----
class Actuator {
    ActuatorType type;

public:
    explicit Actuator(ActuatorType type_);
    void showActuator() const;
};

// ----- ECU Class -----
class ECU {
    Sensor sensor;
    Actuator* actuator;

public:
    explicit ECU(SensorType sensorType);
    void connectActuator(Actuator* act);
    void showStatus() const;
};

#endif // SENSOR_H
