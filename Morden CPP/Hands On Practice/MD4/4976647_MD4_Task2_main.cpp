#include "4976647_MD4_Task2_Sensor.h"
#include<iostream>

int main(){
    Sensor sensors[3]={
        {201,"Temprature",1.05,0.2,State::CALIBRATED},
        {202,"Pressure",0.98,-0.1,State::UNCALIBRATED},
        {203,"Humidity",1.00,0.0,State::ERROR}

    };
    sensors[0].applyCalibration(1.75,0.3);
    sensors[0].setState(State::ERROR);
    logSensorByRef(sensors[0]);
    logSensorByRRef(std::move(sensors[1]));
    logSensorByPtr(&sensors[2]);
    auto lambda1=[](const Sensor& s){
       return (s.getGain()>1.0 || s.getState()==State::ERROR);
    };
    int count=0;
    Sensor* filSensors[3];
    for(auto &s:sensors){
        if(lambda1(s)){
          filSensors[count++]=&s;
        }
    }
    for(int i=0;i<count;i++){
        filSensors[i]->print();
    }
    return 0;
}