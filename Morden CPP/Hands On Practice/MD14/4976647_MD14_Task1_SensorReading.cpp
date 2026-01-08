#include "4976647_MD14_Task1_SensorReading.h"
#include<iostream>
#include<variant>


  SensorReading:: SensorReading(const std::string& name,const std::variant<int,float,std::string>& val):
  sensorName(std::move(name)),value(val){}
 
    std::string SensorReading:: getName()const{
        return sensorName;
    }
    std::string SensorReading:: getValueAsString()const{
        return std::visit([](auto&& arg){
            return std::to_string(arg);
        },value);
    }

    std::string SensorReading::getValueAsStringSpecialized()const{
      return std::visit([](auto&& arg)->std::string{
        using T=std::decay_t<decltype(arg)>;
        if constexpr (std::is_same_v<T,std::string>){
            return arg;
        }
        else{
            return std::to_string(arg);
        }
      },value);  
    }
    void SensorReading:: updateValue(const std::variant<int,float,std::string>&newVal){
        value=newVal;
    }

void printSensorReading(const SensorReading& reading){
    std::cout<<"Sensor: "<<reading.getName()<"Value: "<<reading.getValueAsStringSpecialized()<<std::endl;
}