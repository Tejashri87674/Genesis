#include "4976647_MD14_Task2_SensorData.h"
#include<iostream>
#include<variant>

struct process{
    void operator()(int val){
        std::cout<<"Reading is int: "<<val<<std::endl;
    }
    void operator()(float val){
        std::cout<<"Reading is float: "<<val<<std::endl;
    }
    void operator()(std::string val){
        std::cout<<"Reading is string:  "<<val<<std::endl;
    }
};
SensorData::SensorData(const std::string& id,const std::variant<int,float,std::string>& value):
sensorId(id),reading(value){}

std::string SensorData:: getID()const{
    return sensorId;
}
bool SensorData:: isInt()const{
   return std::holds_alternative<int>(reading);
}
bool SensorData:: isFloat()const{
   return std::holds_alternative<float>(reading);
}
bool SensorData:: isString()const{
 return std::holds_alternative<std::string>(reading);
}
void SensorData:: processReading() const{
    std::visit(process{},reading);
}
void displaySensorInfo(const SensorData& data){
    std::cout<<"SensorID: "<<data.getID()<<"Type: ";
    if(data.isInt()){
        std::cout<<"int\n";
    }
    else if(data.isFloat()){
        std::cout<<"float\n";
    }
    else{
        std::cout<<"string\n";
    }
}
