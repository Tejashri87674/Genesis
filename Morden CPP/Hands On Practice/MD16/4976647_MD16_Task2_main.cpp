#include "4976647_MD16_Task2_ConcurrentSensorFaultTracker.h"
#include<iostream>
#include<queue>
#include<unordered_map>
#include<mutex>
#include<vector>

int main(){
    ConcurrentSensorFaultTracker tracker;
    std::thread t1([&](){
        tracker.reportFault("S1",101);
        tracker.reportFault("S1",105);
    });
    std::thread t2([&](){
        tracker.reportFault("S2",99);
    });
    std::thread t3([&](){
        tracker.reportFault("S3",120);
    });
    t1.join();
    t2.join();
    t3.join();
    printFaultSummary(tracker);
    auto nextCritical=tracker.getNextCriticalFault();
    std::cout<<nextCritical.first<<"\n";
    if(isSensorCritical(tracker,"S3",110))
      std::cout<<"S3 is critical\n";
    auto counts=getFaultCounts(tracker);
    for(auto& p:counts){
        std::cout<<p.first<<":"<<p.second<<"\n";
    }
    std::vector<std::string>allSensors={"S1","S2","S3","S4"};
    auto noFaults=getSensorsWithNoFaults(allSensors,tracker);
    for(auto s:noFaults){
        std::cout<<s<<"\n";
    }
    std::cout<<formatFault(nextCritical)<<"\n";
    return 0;
}