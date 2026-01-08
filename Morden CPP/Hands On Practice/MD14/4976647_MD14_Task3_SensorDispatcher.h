#ifndef INC_4976647_MD14_TASK3_SENSORDISPATCHER_H
#define INC_4976647_MD14_TASK3_SENSORDISPATCHER_H
#include<iostream>
#include<variant>
#include<vector>
#include<memory>
#include<functional>


class Sensor{
    public:
    virtual ~Sensor()=default;
    virtual std::variant<int,double,std::string>readData()const=0;
    virtual std::string getType()const=0;
};
class TempratureSensor:public Sensor{
std::variant<int,double,std::string>readData()const override;
std::string getType()const override;
};
class PressureSensor:public Sensor{
std::variant<int,double,std::string>readData()const override;
std::string getType()const override;  
};
class SpeedSensor:public Sensor{
std::variant<int,double,std::string>readData()const override;
std::string getType()const override;
};

class SensorDispatcher{
std::vector<std::function<void()>> tasks;
std::vector<std::unique_ptr<Sensor>>sensors;
public:
SensorDispatcher()=default;
SensorDispatcher(const SensorDispatcher&)=delete;
SensorDispatcher& operator=(const SensorDispatcher&)=delete;
SensorDispatcher(SensorDispatcher&&)=default;
void addSensor(std::unique_ptr<Sensor>sensor);
void scheduleTask(std::function<void()>task);
void dispatch();
const std::vector<std::unique_ptr<Sensor>>& getSensors()const;
};
void processSensorData(const Sensor& sensor);

#endif // INC_4976647_MD14_TASK3_SENSORDISPATCHER_H
