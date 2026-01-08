#include "4976647_MD16_Task1_SensorFaultTraker.h"
#include<iostream>
#include<unordered_map>
#include<vector>
#include<queue>

         const std::unordered_map<std::string,std::vector<int>>& SensorFaultTracker:: getFaultMap()const{
            return faultMap_;
          }

    void SensorFaultTracker::reportFault(const std::string& sensorId, int faultCode){
        if(faultCode<=0){
            throw std::invalid_argument("Fault code must be positive\n");
        }
        faultMap_[sensorId].push_back(faultCode);
        faultQueue_.push({faultCode,sensorId});
    }
    std::vector<int>SensorFaultTracker:: getFaults(const std::string& sensorId)const{
       if(faultMap_.count(sensorId)==0){
        return {};
       }
       return faultMap_.at(sensorId);
    }
    std::pair<int,std::string>SensorFaultTracker:: getNextCriticalFault(){
       if(faultQueue_.empty()){
        throw std::runtime_error("No fualts\n");
       }
       auto top=faultQueue_.top();
       faultQueue_.pop();
       return top;
    }
    bool SensorFaultTracker::hasFaults()const{
        if(!faultQueue_.empty()){
            return true;
        }
        
    }

bool isSensorCritical(const SensorFaultTracker& tracker,const std::string& sensorId,int threshold){
    auto faults=tracker.getFaults(sensorId);
    for(int f:faults){
        if(f>=threshold){
            return true;
        }

    }
    return false;
}
std::vector<std::string>getSensorsWithNoFaults(const std::vector<std::string>& allSensors,const SensorFaultTracker& tracker){
    std::vector<std::string> result;
    for(const auto& sensor:allSensors){
        if(tracker.getFaults(sensor).empty()){
            result.push_back(sensor);
        }
    }
    return result;
}
void printFaultSummary(const SensorFaultTracker& tracker){
   const auto& fmap=tracker.getFaultMap();
    for(const auto& f:fmap){
       const auto sensor=f.first;
       const auto faults=f.second;
        std::cout<<sensor<<"[";
        for(size_t i=0;i<faults.size();i++){
            std::cout<<faults[i];
            if(i+1<faults.size())
            std::cout<<",";
        }
        std::cout<<"]\n";
    }
}
