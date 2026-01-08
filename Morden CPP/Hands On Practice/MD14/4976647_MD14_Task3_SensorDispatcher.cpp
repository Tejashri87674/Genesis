#include "4976647_MD14_Task3_SensorDispatcher.h"
#include<iostream>
#include<variant>
#include<vector>
#include<memory>
#include<functional>

std::variant<int,double,std::string>  TempratureSensor::readData()const {
    return 36.5;
}
std::string  TempratureSensor:: getType()const {
    return "Temperature sensor";
}


std::variant<int,double,std::string> PressureSensor:: readData()const{
    return 101;
}
std::string PressureSensor:: getType()const{
    return "Pressure sensor";
} 

std::variant<int,double,std::string> SpeedSensor:: readData()const{
    return std::string("55km/h");
}
std::string SpeedSensor:: getType()const{
    return "Speed sensor";
}

void processSensorData(const Sensor& sensor){
    auto data=sensor.readData();
    std::visit([&](auto&& value){
        std::cout<<"processing "<<sensor.getType()<<":"<<value<<"\n";
    },data);
}
void SensorDispatcher::addSensor(std::unique_ptr<Sensor>sensor){
    sensors.push_back(std::move(sensor));
}
void SensorDispatcher:: scheduleTask(std::function<void()>task){
    tasks.push_back(std::move(task));
}
void SensorDispatcher:: dispatch(){
    for(auto& task:tasks){
        if(task)task();
    }
    tasks.clear();
    for(const auto& sensor:sensors){
        auto data=sensor->readData();
        std::visit([&](auto&& value){
            std::cout<<"dispatching "<<sensor->getType()<<":"<<value<<"\n";
        },data
    );
    }
}
const std::vector<std::unique_ptr<Sensor>>& SensorDispatcher:: getSensors()const{
return sensors;
}