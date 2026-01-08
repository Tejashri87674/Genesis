#include "4976647_MD17_Task2_SensorReading.h"
#include<iostream>
#include<vector>
#include<algorithm>

SensorReading:: SensorReading(std::string moduleName,double value,bool isFaulty):
moduleName(moduleName),value(value),isFaulty(isFaulty){}
std::string SensorReading:: getModuleName()const{
    return moduleName;
}
double SensorReading:: getValue()const{
    return value;
}
bool SensorReading:: isFaultyModule()const{
    return isFaulty;
}

bool hasAnyFaultyReading(const std::vector<SensorReading>& readings){
    if(std::any_of(readings.begin(),readings.end(),[](const SensorReading& obj){ return obj.isFaultyModule();})){
        return true;
    }
    return false;
}
bool areAllReadingsValid(const std::vector<SensorReading>& readings){
    if(std::all_of(readings.begin(),readings.end(),[](const SensorReading& obj){
        return obj.getValue()>0;})){
            return true;
        }
        return false;
}
bool noneFromModule(const std::vector<SensorReading>&readings,const std::string& module){
    if(std::none_of(readings.begin(),readings.end(),[module](const SensorReading& obj){return obj.getModuleName()!=module; })){
        return true;
    }
    return false;
}
bool isAnyReadingAbove(const std::vector<SensorReading>&readings,double threshold ){
    if(std::any_of(readings.begin(),readings.end(),[threshold](const SensorReading& obj){ return obj.getValue()>threshold;})){
        return true;
    }
    return false; 
}
bool areAllModulesNamed(const std::vector<SensorReading>& readings){
    if(std::all_of(readings.begin(),readings.end(),[](const SensorReading& obj){
        return  obj.getModuleName()!="";})){
            return true;
        }
        return false;
}
void display(std::vector<SensorReading>data){
    for(auto it=data.begin();it!=data.end();++it){
             std::cout<<"module name: "<<it->getModuleName()<<" value "<<it->getValue()<<" isFaulty "<<it->isFaultyModule()<<std::endl;
    }
}