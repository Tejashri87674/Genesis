#ifndef SENSOR_H
#define SENSOR_H
#include<iostream>
#include<string>
enum class SensorType{
    TEMPERATURE,
    PRESSURE,
    SPEED
};
enum class ActuatorType{
    MOTOR,
    VALVE,
    DISPLAY
};
class Sensor{
    SensorType type;
    public:
    Sensor(SensorType type_);
    void showSensor(); 
};
class Actuator{
    ActuatorType type;
    public:
    Actuator(ActuatorType type_);
    void showActuator();
};
class ECU{
 Sensor sensor;
 Actuator* actuator;
 public:
 ECU(SensorType sensortype);
 void connectActuator(Actuator* act);
 void showStatus();
};













#endif

