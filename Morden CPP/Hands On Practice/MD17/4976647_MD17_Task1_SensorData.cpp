#include "4976647_MD17_Task1_SensorDara.h"
#include<iostream>
#include<vector>
#include<algorithm>

// SensorData:: SensorData(SensorData& other){
//     moduleName=other.moduleName;
//     value=other.value;
//     isValid=other.isValid;
// }
// SensorData:: SensorData(SensorData&& other){
//     moduleName=other.moduleName;
//     value=other.value;
//     isValid=other.isValid;
// }
// SensorData& SensorData:: operator=(SensorData& other){
//     if(this!=&other){
//     moduleName=other.moduleName;
//     value=other.value;
//     isValid=other.isValid;
// }
// return *this;
// }
// SensorData& SensorData:: operator=(SensorData&& other){
//     if(this!=&other){
//           moduleName=other.moduleName;
//     value=other.value;
//     isValid=other.isValid;
//     }
//     return *this;
// }

SensorData:: SensorData(std::string moduleName,double value,bool isValid):
moduleName(std::move(moduleName)),value(value),isValid(isValid){}
std::string SensorData:: getModuleName()const{
    return moduleName;
}
double SensorData:: getValue()const{
    return value;
}
bool SensorData:: isValidReading()const{
    return isValid;
}

std::vector<SensorData>  copyValidReadings(const std::vector<SensorData>& readings){
   std::vector<SensorData>validReadings;
   std::copy_if(readings.begin(),readings.end(), std::back_inserter(validReadings),[](const SensorData &obj){return obj.isValidReading();});
   return validReadings;
}
std::vector<SensorData> copyFirstNReadings(const std::vector<SensorData>& readings,size_t n){
    std::vector<SensorData>firstNReadings;
    size_t nReading=std::min(n,readings.size());
    std::copy_n(readings.begin(),nReading,std::back_inserter(firstNReadings));
    return firstNReadings;
}
std::vector<SensorData> copyAllReadings(const std::vector<SensorData>& readings){
    std::vector<SensorData>allReadings;
    std::copy(readings.begin(),readings.end(),std::back_inserter(allReadings));
    return allReadings;
}
std::vector<SensorData> copyReadingsAboveThreshold(const std::vector<SensorData>&readings, double threshold){
    std::vector<SensorData>aboveThreshold;
    std::copy_if(readings.begin(),readings.end(),std::back_inserter(aboveThreshold),[threshold](const SensorData& obj){ return obj.getValue()>threshold;});
    return aboveThreshold;
}
std::vector<SensorData> copyModuleReadings(const std::vector<SensorData>& readings,const std::string& module){
     std::vector<SensorData>moduleReadings;
    std::copy_if(readings.begin(),readings.end(),std::back_inserter(moduleReadings),[module](const SensorData& obj){ return obj.getModuleName()==module;});
    return moduleReadings;
}
void display(std::vector<SensorData>data){
    for(auto it=data.begin();it!=data.end();++it){
             std::cout<<"module name: "<<it->getModuleName()<<" value "<<it->getValue()<<" isValid "<<it->isValidReading()<<std::endl;
    }
}