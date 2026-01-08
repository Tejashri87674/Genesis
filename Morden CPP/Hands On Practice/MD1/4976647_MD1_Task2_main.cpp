#include "4976647_MD1_Task2_Sensor.h"
#include<iostream>

int main(){
    ECU ecu(SensorType::TEMPERATURE);
    std::cout<<"before connetcting atuator\n";
    ecu.showStatus();
    Actuator motor(ActuatorType::MOTOR);
    ecu.connectActuator(&motor);
    std::cout<<"after connetcting atuator\n";
    ecu.showStatus();
    return 0;
}