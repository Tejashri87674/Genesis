#include "4976647_MD16_Task2_ConcurrentSensorFaultTracker.h"
#include<iostream>
#include<queue>
#include<unordered_map>
#include<mutex>
#include<vector>

void ConcurrentSensorFaultTracker:: reportFault(const std::string& sensorId,int faultCode){
    if(faultCode<=0){
        throw std::invalid_argument("fault code cannot be negative\n");
    }
    std::lock_guard<std::mutex>lock(faultMutex_);
    faultMap_[sensorId].push_back(faultCode);
    faultQueue_.push({faultCode,sensorId});
}
std::vector<int>ConcurrentSensorFaultTracker:: getFault(const std::string& sensorId)const{
     std::lock_guard<std::mutex>lock(faultMutex_);
     auto it=faultMap_.find(sensorId);
     if(it==faultMap_.end()) return {};
     return it->second;
}
std::pair<int,std::string>ConcurrentSensorFaultTracker:: getNextCriticalFault(){
     std::lock_guard<std::mutex>lock(faultMutex_);
     if(faultQueue_.empty())
       throw std::runtime_error("No faults in queue\n");
     auto top=faultQueue_.top();
     faultQueue_.pop();
     return top;
}
bool ConcurrentSensorFaultTracker:: hasFaults()const{
     std::lock_guard<std::mutex>lock(faultMutex_);
     return !faultQueue_.empty();
}
const std::unordered_map<std::string,std::vector<int>>& ConcurrentSensorFaultTracker:: getFaultMap()const{
    return faultMap_;
}


inline bool isSensorCritical(const ConcurrentSensorFaultTracker& tracker,const std::string& sensorId,int threshold){
     std::lock_guard<std::mutex>lock(faultMutex_);
     auto faults=tracker.getFault(sensorId);
     for(auto& f:faults){
        if(f>=threshold)
             return true;
     }
     return false;
}
inline std::unordered_map<std::string,size_t>getFaultCounts(const ConcurrentSensorFaultTracker& tracker){
    std::lock_guard<std::mutex>lock(faultMutex_);
    std::unordered_map<std::string ,size_t> result;
    for(auto& f:tracker.faultMap_){
        result[f.first]=f.second.size();
    return result;
    }
}
inline std::vector<std::string>getSensorsWithNoFaults(const std::vector<std::string>& allSensors,const ConcurrentSensorFaultTracker& tracker){
    std::vector<std::string>result;
    std::lock_guard<std::mutex>lock(faultMutex_);
    for(auto& s:allSensors){
        if(tracker.getFault(s).empty()){
            result.push_back(s);
        }
    }
    return result;
}
inline void printFaultSummary(const ConcurrentSensorFaultTracker& tracker){
    std::lock_guard<std::mutex>lock(faultMutex_);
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
std::string formatFault(const std::pair<int,std::string>& fault){
    return "Sensor "+fault.second+": fault code "+std::to_string(fault.first);
}
