#ifndef SMARTDEVICE_H
#define SMARTDEVICE_H
#include<iostream>
#include<string>
class SmartDevice{
    private:
    std::string name;
    protected:
    SmartDevice(std::string name_):name(std::move(name_)){}
    public:
    virtual void activate()=0;
    virtual std::string getName()const{
        return name;
    }
    virtual ~SmartDevice()=default;
};
class Light:public SmartDevice{
    private:
    int brightness;
    bool isOn;
    public:
    Light(std::string name_,int brightness_):
    SmartDevice(std::move(name_)),brightness(brightness_),isOn(false){}
    void activate() override{
        isOn=!isOn;
        std::cout<<"Light "<<getName()<<" is"<<(isOn?"On":"Off")<<"at "<<brightness<<"\n";

    }
    void setBrightness(int b){
        if(b<0)b=0;
        if(b>100)b=100;
        brightness=b;
    }
    int getBrightness() const{
        return brightness;
    }
    bool getIsOn()const{
        return isOn;
    }
};
class Thermostat : public SmartDevice {
    private:
    double temperature;
    bool ecoMode;
    public:
    Thermostat(std::string name_, double temperature_): SmartDevice(std::move(name_)), temperature(temperature_), ecoMode(false) {}
void activate() override {
    std::cout << "Thermostat " << getName() << " set to " << temperature << "°C [EcoMode: " << (ecoMode ? "on" : "off") << "]\n";
    }
    void enableEcoMode(bool on) { 
        ecoMode = on;
     }
    bool getEcoMode() const { 
        return ecoMode;
     }
    void setTemperature(double t) { 
        temperature = t; 
    }
    double getTemperature() const {
         return temperature; 
        }
};

#endif