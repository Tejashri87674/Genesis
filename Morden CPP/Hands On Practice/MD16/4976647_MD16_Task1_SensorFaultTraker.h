#ifndef INC_4976647_MD16_TASK1_SENSORFAULTTRAKER_H
#define INC_4976647_MD16_TASK1_SENSORFAULTTRAKER_H
#include<iostream>
#include<unordered_map>
#include<vector>
#include<queue>

class SensorFaultTracker{
    public:
    std::unordered_map<std::string,std::vector<int>>faultMap_;
    std::priority_queue<std::pair<int,std::string>> faultQueue_;
    SensorFaultTracker()=default;
    SensorFaultTracker(const SensorFaultTracker&)=delete;
    SensorFaultTracker(SensorFaultTracker&&)=default;
    void reportFault(const std::string& sensorId, int faultCode);
    std::vector<int>getFaults(const std::string& sensorId)const;
    std::pair<int,std::string>getNextCriticalFault();
    bool hasFaults()const;
   const std::unordered_map<std::string,std::vector<int>>&getFaultMap()const;

};
bool isSensorCritical(const SensorFaultTracker& tracker,const std::string& sensorId,int threshold);
std::vector<std::string>getSensorsWithNoFaults(const std::vector<std::string>& allSensors,const SensorFaultTracker& tracker);
void printFaultSummary(const SensorFaultTracker& tracker);

#endif // INC_4976647_MD16_TASK1_SENSORFAULTTRAKER_H
