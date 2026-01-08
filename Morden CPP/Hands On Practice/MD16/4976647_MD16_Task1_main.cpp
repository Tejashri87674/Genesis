#include "4976647_MD16_Task1_SensorFaultTraker.h"
#include<iostream>


int main(){
    SensorFaultTracker tracker1;
    tracker1.reportFault("S1",101);
    tracker1.reportFault("S1",105);
    tracker1.reportFault("S2",99);
    tracker1.reportFault("S3",120);
    printFaultSummary(tracker1);
    auto nextCritical=tracker1.getNextCriticalFault();
    std::cout<<"Sensor "<<nextCritical.first<<": Fault Code "<<nextCritical.second<<std::endl;
    if(isSensorCritical(tracker1,"S3",110)){
        std::cout<<"S3 is critical\n";
    }
    std::cout<<"S1: "<<tracker1.getFaults("S1").size()<<"\n";
    std::cout<<"S2: "<<tracker1.getFaults("S2").size()<<"\n";
    std::cout<<"S3: "<<tracker1.getFaults("S3").size()<<"\n";

    std::vector<std::string>allSensors={"S1","S2","S3","S4"};
    auto noFaults=getSensorsWithNoFaults(allSensors,tracker1);
    for(auto& i:noFaults){
        std::cout<<i<<" ";
    }
        std::cout<<"Sensor "<<nextCritical.second<<": Fault Code "<<nextCritical.first<<std::endl;

        return 0;

}