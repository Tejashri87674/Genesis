#include "4976647_MD6_Task2_DTC.h"
#include<string>
#include<iostream>
using namespace std;

DTC::DTC(){
    this->code="";
    this->description="";
    this->active=false;
    this->occurrenceCount=0;
    std::time_t lastOccurrenceTime=0;
    severityLevel=INFO;
    this->confirmed=false;
    this->pending=false;
    this->milOn=false;
    this->system="";
    this->origin="";

}
DTC::DTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,string system_,string origin_){
    this->code=code_;
    this->description=description_;
    this->active=active_;
    this->occurrenceCount=occurCount_;
    this->lastOccurrenceTime=lastOccurenceTime_;
    this->severityLevel=severityLevel_;
    this->confirmed=confirmed_;
    this->pending=pending_;
    this->milOn=milOn_;
    this->system=system_;
    this->origin=origin_;
    
}
DTC::DTC(const DTC &other){
    code = other.code;
    description = other.description;
    active = other.active;
    occurrenceCount = other.occurrenceCount;
    lastOccurrenceTime = other.lastOccurrenceTime;
    severityLevel = other.severityLevel;
    confirmed = other.confirmed;
    pending = other.pending;
    milOn = other.milOn;
    system = other.system;
    origin = other.origin;
}
std::string DTC:: getCode()const{
    return code;
};
void DTC::setCode(std::string cd){
    code=cd;
};
std::string DTC:: getDescription()const{
    return description;
};
void DTC::setDescription(std::string desc){
    description=desc;
};
bool DTC:: getActive()const{
    return active;
};
void DTC::setActive(bool active){
    active=active;
};
int DTC:: getOccurrenceCount()const{
    return occurrenceCount;
};
void DTC::setOccurrenceCount(int Occurcount) {
    occurrenceCount=Occurcount;
};
time_t DTC:: getLastOccurrenceTime()const{
    return lastOccurrenceTime;
};
void DTC::setLastOccurrenceTime(time_t LastOccurrTime){
    lastOccurrenceTime=LastOccurrTime;
};
SeverityLevel DTC::getSeverityLevel() const{return severityLevel;}
void DTC::setSeverityLevel(SeverityLevel s){
    severityLevel=s;
}
bool DTC::getConfirmed()const{
    return confirmed;
};
void DTC::setConfirmed(bool confirm){
    confirmed=confirm;
};
bool DTC::getPending()const{
    return pending;
};
void DTC::setPending(bool pending){
    pending=pending;
};
bool DTC:: getMilon() const{
    return milOn;
};
void DTC::setMilon(bool milon){
    milOn=milon;
};
std::string DTC:: getSystem()const{
    return system;
};
void DTC:: setSystem(std::string sys){
    system=sys;
};
std::string DTC:: getOrigin()const{
    return origin;
};
void DTC:: setOrigin(std::string origin){
    origin=origin;
};

void DTC::activate(){
  active=true;
};
void DTC::deactivate(){
    active=false;
};
void DTC:: incrementOccurrence(){
    occurrenceCount+=1;
};
void DTC:: printDTCInfo(){
    cout<<"code: "<<code<<endl;
    cout<<"description: "<<description<<endl;
    cout<<"active: "<<active<<endl;
    cout<<"occurrenceCount: "<<occurrenceCount<<endl;
    cout<<"lastOccurrenceTime: "<<lastOccurrenceTime<<endl;
    cout<<"confirmed: "<<confirmed<<endl;
    cout<<"pending: "<<pending<<endl;
    cout<<"minOn: "<<milOn<<endl;
    cout<<"system: "<<system<<endl;
    cout<<"origin: "<<origin<<endl;
};
void DTC::toggleMIL(){
if(milOn){
    milOn=false;
}
else{
    milOn=true;
}
};
void DTC:: markConfirmed(){
    confirmed=true;
    pending=false;
}

EngineDTC::EngineDTC(int rpmAtFault,float coolantTemp):m_rpmAtFault(rpmAtFault),m_coolantTemp(coolantTemp){}
int EngineDTC::getrpmAtFault()const{
    return m_rpmAtFault;
}
    void EngineDTC:: setrpmAtFault(int rpm){
        m_rpmAtFault=rpm;
    }

    float EngineDTC::getcoolantTemp()const{
        return m_coolantTemp;
    }
    void EngineDTC::setcoolantTemp(float coolTemp){
        m_coolantTemp=coolTemp;
    };
void  EngineDTC::printEngineDTCInfo(){
    cout<<"rmpAtFault: "<<m_rpmAtFault<<endl;
    cout<<"coolantTemp: "<<m_coolantTemp<<endl;
}
bool EngineDTC::isOverheated(){
      if(getcoolantTemp()>120.0){
        return true;
      }
      return false;
}

 EnvironmentalData:: EnvironmentalData(float ambientTemp,float altitude,float humidity):m_ambientTemperature(ambientTemp),m_altitude(altitude),m_humidity(humidity){}
 float EnvironmentalData:: getambientTemp()const{
    return m_ambientTemperature;
 }
 float EnvironmentalData:: getaltitude() const{
    return m_altitude;
 }
 float EnvironmentalData::gethumidity()const{
    return m_humidity;
 }
 void EnvironmentalData::setambientTemp(float ambitemp){
    m_ambientTemperature=ambitemp;
 }
 void EnvironmentalData::setaltitude(float alti){
    m_altitude=alti;
 }
 void EnvironmentalData::sethumidity(float humi){
    m_humidity=humi;
 }
 
 
 void EnvironmentalData:: printEnvironmentData(){
    cout<<"ambientTemperature: "<<m_ambientTemperature<<endl;
    cout<<"altitude: "<<m_altitude<<endl;
    cout<<"humidity: "<<m_humidity<<endl;
 }



FullEngineDTC:: FullEngineDTC(int rpmAtFault,float coolantTemp,float ambientTemp,float altitude,float humidiy,std::string testcondiNote):EngineDTC(rpmAtFault,coolantTemp),EnvironmentalData(ambientTemp,altitude,humidiy),m_testConditionNote(testcondiNote){}
std::string FullEngineDTC::  gettestCondiNote()const{
    return m_testConditionNote;
}
void FullEngineDTC::  settestCondiNote(std::string note){
    m_testConditionNote=note;
}

void FullEngineDTC:: printFullDTCReport(){
    printEngineDTCInfo();
    printEnvironmentData();
    cout<<"testConditionNote: "<<m_testConditionNote<<endl;
}

