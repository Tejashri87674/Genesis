#ifndef INC_4976647_MD16_TASK2_CONCURRENTSENSORFAULTTRACKER_H
#define INC_4976647_MD16_TASK2_CONCURRENTSENSORFAULTTRACKER_H
#include<iostream>
#include<unordered_map>
#include<queue>
#include<mutex>
#include<stdexcept>

class ConcurrentSensorFaultTracker{
std::unordered_map<std::string,std::vector<int>>faultMap_;
std::priority_queue<std::pair<int,std::string>>faultQueue_;
mutable std::mutex faultMutex_;
public:
ConcurrentSensorFaultTracker()=default;
ConcurrentSensorFaultTracker(const ConcurrentSensorFaultTracker&)=delete;
ConcurrentSensorFaultTracker(ConcurrentSensorFaultTracker&&)=default;
void reportFault(const std::string& sensorId,int faultCode);
std::vector<int>getFault(const std::string& sensorId)const;
std::pair<int,std::string>getNextCriticalFault();
bool hasFaults()const;
const std::unordered_map<std::string,std::vector<int>>& getFaultMap()const;

friend bool isSensorCritical(const ConcurrentSensorFaultTracker& tracker,const std::string& sensorId,int threshold);
friend std::unordered_map<std::string,size_t>getFaultCounts(const ConcurrentSensorFaultTracker& tracker);
friend std::vector<std::string>getSensorsWithNoFaults(const std::vector<std::string>& allSensors,const ConcurrentSensorFaultTracker& tracker);
friend void printFaultSummary(const ConcurrentSensorFaultTracker& tracker);
};
std::string formatFault(const std::pair<int,std::string>& fault);


#endif // INC_4976647_MD16_TASK2_CONCURRENTSENSORFAULTTRACKER_H
