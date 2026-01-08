#include "4976647_MD14_Task3_SensorDispatcher.h"
#include<iostream>
#include<variant>
#include<vector>

int main(){
    SensorDispatcher obj1;
    obj1.addSensor(std::make_unique<TempratureSensor>());
    obj1.addSensor(std::make_unique<PressureSensor>());
    obj1.addSensor(std::make_unique<SpeedSensor>());
    obj1.scheduleTask([&](){
       // obj1.dispatch();
    });
    obj1.dispatch();
    for(const auto& sensor:obj1.getSensors()){
        processSensorData(*sensor);
    }
    return 0;
}