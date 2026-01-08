#ifndef INC_4976647_MD14_TASK1_SENSORREADING_H
#define INC_4976647_MD14_TASK1_SENSORREADING_H

#include<iostream>
#include<variant>

class SensorReading{
    std::string sensorName;
    std::variant<int,float,std::string >value;
    public:
    SensorReading()=default;
    SensorReading(const std::string& name,const std::variant<int,float,std::string>& val);
    ~SensorReading()=default;
    SensorReading(const SensorReading&)=default;
    SensorReading(SensorReading&&)=default;
    SensorReading& operator=(const SensorReading&)=default;
    SensorReading& operator=(SensorReading&&)=default;
    std::string getName()const;
    std::string getValueAsString()const;
    void updateValue(const std::variant<int,float,std::string>&newVal);
};
void printSensorReading(const SensorReading& reading);

#endif // INC_4976647_MD14_TASK1_SENSORREADING_H
