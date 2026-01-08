#include "EngineModule.h"
#include<iostream>

EngineModule::EngineModule():
m_id(0),m_rpm(0.0f),m_temperature(0.0f),m_efficiency(0.0f),m_type(PETROL){}
 EngineModule:: EngineModule(int id_,float rpm_,float temperature_,float efficiency_,EngineType type_):
 m_id(id_),m_rpm(rpm_),m_temperature(temperature_),m_efficiency(efficiency_),m_type(type_){}

  //getters
  int EngineModule::getId()const{
    return m_id;
  }
  float EngineModule::getRPM()const{
    return m_rpm;
  }
  float EngineModule::getTemperature()const{
    return m_temperature;
  }
  float EngineModule::getEfficiency()const{
    return m_efficiency;
  }
  EngineType EngineModule::getType()const{
    return m_type;
  }
  void EngineModule::displayDetails(){
    std::cout<<"id: "<<m_id<<" "<<"RPM "<<m_rpm<<" "<<"Temp: "<<m_temperature<<" "<<"Efficiency: "<<m_efficiency<<"\n";
    switch (m_type)
    {
    case PETROL:
        std::cout<<"Type: PETROL\n";
        break;
    case DIESEL:
        std::cout<<"Type: DIESEL\n";
        break;
    case HYBRID:
        std::cout<<"Type: HYBRID\n";
        break;
  
    }
  }
  void EngineModule::updateEfficiency(float value){
     m_efficiency=value;
    if(m_type==PETROL || m_type==DIESEL){
    if(value<0){
        m_efficiency=0;
        throw std::range_error("Efficiency cannot below 0%\n");
        return;
    }
    else if(value>80){
         m_efficiency=80;
                throw std::range_error("Efficiency cannot exceed  80%\n");
                return;
            }
    }
   else{ if(value<0){
    m_efficiency=0;
        throw std::range_error("Efficiency cannot below 0%\n");
        
        return;
    }
    else if(value>100){
         m_efficiency=100;
                throw std::range_error("Efficiency cannot exceed  100%\n");
               
                return;
 }

}
  }
   EngineModule::~EngineModule(){

   }
  float EngineModule::calculatePowerOutput(){
    return (m_rpm * m_efficiency*0.01);
  }


void updateAllModulesEfficiency(EngineModule* modules[],int size,float value){
    for(int i=0;i<size;i++){
        modules[i]->updateEfficiency(value);
    }
}
void calculateTotalPowerOutput(EngineModule* modules[],int size){
    float totalPowerOutput=0.0;
    for(int i=0;i<size;i++){
      totalPowerOutput+= modules[i]->calculatePowerOutput();
    }
    std::cout<<totalPowerOutput<<std::endl;
}
