#ifndef SENSOR_H
#define SENSOR_H
#include<iostream>

enum class State{
     UNCALIBRATED,
    CALIBRATED,
    ERROR
};
class Sensor{
int id;
std::string type;
float gain;
float offset;
State state;
public:
Sensor()=default;
Sensor(int id_,std::string type_,float gain_,float offset_,State state_);
void applyCalibration(float g,float o)noexcept;
void setState(State&& st)noexcept;
void print();
float getGain()const noexcept;
State getState()const noexcept;
void setState(const State&)=delete;
Sensor(const Sensor&)=delete;
};
void logSensorByRef(Sensor& s);
void logSensorByRRef(Sensor&& s);
void logSensorByPtr(Sensor* s);

#endif