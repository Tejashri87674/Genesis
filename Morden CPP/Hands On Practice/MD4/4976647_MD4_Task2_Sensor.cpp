#include "4976647_MD4_Task2_Sensor.h"
#include<iostream>

Sensor::Sensor(int id_,std::string type_,float gain_,float offset_,State state_):
id(id_),type(std::move(type_)),gain(gain_),offset(offset_),state(state_){}
void Sensor::applyCalibration(float g,float o)noexcept{
    gain=g;
    offset=o;
}
void Sensor::setState(State&& st)noexcept{
    state=std::move(st);
}
void Sensor::print(){
    std::cout<<" id "<<id<<" type "<<type<<" gain "<<gain<<" offset "<<offset<<" state "<<static_cast<int>(state)<<std::endl;
}
float Sensor::getGain()const noexcept{
    return gain;
}
State Sensor::getState()const noexcept{
    return state;
}


void logSensorByRef(Sensor& s){
    std::cout<<"by ref\n";
    s.print();

}
void logSensorByRRef(Sensor&& s){
    std::cout<<"by rvalue ref "<<std::endl;
    s.print();
}
void logSensorByPtr(Sensor* s){
    std::cout<<"by pointer "<<std::endl;
    s->print();
}