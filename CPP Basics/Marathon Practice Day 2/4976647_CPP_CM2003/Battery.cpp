#include "Battery.h"
#include<iostream>
#include<string>
using namespace std;

//default constructor
Battery::Battery(){
    this->batteryId=0;
    this->batteryType="";
    this->manufacturer="";
    this->capacity=0.0;
    this->voltage=0.0;
}
//parameterized constructor
Battery::Battery(int batteryId_,std::string batteryType_,std::string manufacturer_,double capacity_,double volatage_):
batteryId(batteryId_),batteryType(batteryType_),manufacturer(manufacturer_),capacity(capacity_),voltage(volatage_){}
    int Battery::getBatteryID()const{
        return batteryId;
    }
    void Battery::setBatteryID(int id){
        batteryId=id;
    }
    std::string Battery::getBatteryType()const{
        return batteryType;
    }
    void Battery::setBatteryType(std::string type){
        batteryType=type;
    }
    std::string Battery::getManufacturer()const{
        return manufacturer;
    }
    void Battery::setManufacturer(std::string manufact){
        manufacturer=manufact;
    }
    double Battery::getCapacity()const{
        return capacity;
    }
    void Battery::setCapacity(double cap){
        capacity=cap;
    }
    double Battery::getVoltage()const{
        return voltage;
    }
    void Battery::setVoltage(double vol){
           voltage=vol;
    }
    //<< operator overloading
    std::ostream& operator<<(std::ostream& os,const Battery& other){
    os<<other.batteryId<<" "<<other.batteryType
    <<" "<<other.manufacturer<<" "<<other.capacity<<" "<<other.voltage<<endl;
    return os;
 }

//function to search battery by given manufacturer
      void searchBatteriesByManufacturer(Battery* batteries,int count,std::string manufacturer){
        bool find=false;
        for(int i=0;i<count;i++){
         
            if(batteries[i].getManufacturer()==manufacturer){
                find=true;
              cout<<batteries[i]<<endl;
              
            }
            
        }
        if(!find){
            throw invalid_argument("battery not found\n");
        }

      }
      //function to show all batteries info
void showAllBatteries(Battery* batteries,int count){
     for(int i=0;i<count;i++){
                cout<<batteries[i]<<endl;
        }
        if(count==0){
         throw invalid_argument("battery not found\n");
        }
}