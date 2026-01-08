#ifndef CLASS_H
#define CLASS_H
#include<iostream>
#include<functional>
#include<unordered_map>
#include<vector>
#include<memory>

class SmartDevice{
public:
 std::string name;
 SmartDevice(std::string name_);
 
 virtual void activate()=0;
 virtual std::string getName()const;
 virtual ~SmartDevice();
};
class Light:public SmartDevice{
 int brightness;
 bool isOn;
 public:
 Light(std::string name_, int brightness_);
 void activate();
 void setBrightness(int );

};
class Thermostat:public SmartDevice{
double temperature;
bool ecoMode;
public:
Thermostat(std::string name_,double temperature_);
void activate();
void enableEcoMode(bool);
};
class SmartHomeController{
 std::vector<std::unique_ptr<SmartDevice>>devices;
 std::unordered_map<std::string,std::function<void()>>callbacks;
 public:
 void registerDevice(std::unique_ptr<SmartDevice>device,std::function<void()>onActivate);
 void activateDevice(const std::string& name);
 void activateAll();
 SmartHomeController(SmartHomeController&)=delete;
 SmartHomeController& operator=(SmartHomeController&)=delete;
 SmartHomeController(SmartHomeController&&)=default;
 SmartHomeController& operator=(SmartHomeController&&)=default;
};
#endif