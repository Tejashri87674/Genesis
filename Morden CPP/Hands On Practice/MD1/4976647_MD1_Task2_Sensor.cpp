#include "4976647_MD1_Task2_Sensor.h"
#include<iostream>

Sensor::Sensor(SensorType type_):type(type_){}
void Sensor::showSensor()
{
    switch (type){
      case SensorType::TEMPERATURE:
      std::cout<<"TEMPERATURE\n";
      break;
      case SensorType::PRESSURE:
      std::cout<<"PRESSURE\n";
      break;
      case SensorType::SPEED:
      std::cout<<"SPEED\n";
      break;
    }
   
}
Actuator::Actuator(ActuatorType type_):type(type_){}
    void Actuator::showActuator(){
        switch (type){
      case ActuatorType::MOTOR:
      std::cout<<"MOTOR\n";
      break;
      case ActuatorType::VALVE:
      std::cout<<"VALVE\n";
      break;
      case ActuatorType::DISPLAY:
      std::cout<<"DISPLAY\n";
      break;
    }
    }

ECU::ECU(SensorType sensortype):sensor(sensortype),actuator(nullptr){}
 void ECU::connectActuator(Actuator* act){
        actuator=act;
 }
 void ECU:: showStatus(){
      sensor.showSensor();
    if(actuator!=nullptr){
        actuator->showActuator();
    }
    else{
        std::cout<<"No actuator connected!\n";
    }
 }