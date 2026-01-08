#include "class.h"
#include<iostream>
#include<functional>
#include<unordered_map>
#include<vector>
#include<memory>

SmartDevice::SmartDevice(std::string name_):name(std::move(name_)){}
Light:: Light(std::string name_, int brightness_):
SmartDevice(std::move(name_)),brightness(brightness_),isOn(false){}
 void Light::activate(){
    if(isOn){
     isOn=false;
    }
    else{
        isOn=true;}
    std::cout<<"Light "<<name<<"is now "<<(isOn?"ON":"OFF")<<"at "<<brightness<<"%"<<std::endl;
 }
 void Light::setBrightness(int br){
  brightness=br;
 }

Thermostat:: Thermostat(std::string name_,double temperature_):
SmartDevice(std::move(name_)),temperature(temperature_),ecoMode(false){}
void Thermostat:: activate(){
    std::cout<<"Thermostat "<<name<<"set to "<<temperature<<"c"<<(ecoMode?"ON":"OFF")<<std::endl;
 }

void Thermostat::enableEcoMode(bool eco){
    ecoMode=eco;
}

 void SmartHomeController:: registerDevice(std::unique_ptr<SmartDevice>device,std::function<void()>onActivate){
  devices.push_back(std::move(device));
  callbacks.push_back(onActivate);
 }
 void SmartHomeController:: activateDevice(const std::string& name){
    
 }
 void SmartHomeController:: activateAll(){
    for(int i=0;i<devices.size();i++){
        devices[i]->activate();
        if(i<callbacks.size()){
          callbacks[i]();
        }
    }
 }

