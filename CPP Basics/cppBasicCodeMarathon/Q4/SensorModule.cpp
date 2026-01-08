#include "SensorModule.h"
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
  bool EngineModule::isModuleCritical(){
    return false;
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


SensorModule::SensorModule(int id,float rpm,float temperature,float efficiency,EngineType type,float ambientTemp):
EngineModule(id,rpm,temperature,efficiency,type),m_ambientTemperature(ambientTemp){}

 bool SensorModule::isModuleCritical(){
    if(calculatePowerOutput()==0){
        return true;
    }
    else{
        return false;
    }
 }
 void SensorModule::displayDetails(){
     EngineModule::displayDetails();
     std::cout<<"ambient temp: "<<m_ambientTemperature<<std::endl;
 }
 float SensorModule::calculatePowerOutput(){
    float lossFactor;
    float lowTemp;
    float HighTemp;
    if(EngineModule::getType()==PETROL){
       lowTemp=-10;
       HighTemp=120;
    }
    else if(EngineModule::getType()==DIESEL){
        lowTemp=-20;
        HighTemp=130;
    }
    else{
        HighTemp=140;
        lowTemp=0;
    }
    if(m_ambientTemperature<lowTemp){
        lossFactor=1.0;
    }
    else if(lowTemp< m_ambientTemperature <HighTemp){
        lossFactor=1.0-(m_ambientTemperature-lowTemp)/(HighTemp-lowTemp);

    }
    else if(m_ambientTemperature>=HighTemp){
        lossFactor=0.0;
    }
   return (EngineModule::calculatePowerOutput()*lossFactor);
 }



SensorModule::~SensorModule(){}
void displayCriticalModules(SensorModule* modules[],int size){
    for(int i=0;i<size;i++){
        if(modules[i]->isModuleCritical()){
            std::cout<<"module "<<i+1<<"critical"<<std::endl;
        }
    }
}

void calculateTotalPowerOutput(SensorModule* modules[],int size){
    float totalPowerOutput=0.0;
    for(int i=0;i<size;i++){
      totalPowerOutput+= modules[i]->calculatePowerOutput();
    }
    std::cout<<totalPowerOutput<<std::endl;
}