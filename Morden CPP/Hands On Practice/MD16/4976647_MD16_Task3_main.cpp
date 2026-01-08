#include "4976647_MD16_Task3_SensorEvent.h"
#include<iostream>
#include<memory>
#include<stack>
#include<vector>

int main(){
    SensorEventStack stack;
    stack.pushEvent(createEvent("S1",10.5,"Sensor init"));
    stack.pushEvent(createEvent("S2",55.2,"Temp rise"));
    stack.pushEvent(createEvent("S3",120.9,"Prssure spike"));
    std::vector<std::tuple<std::string,double,std::string>>raw={
        {"S4",80.0,"Voltage drop"},
        {"S5",150.0,"Overheat"}
    };
    auto batch=batchCreateEvents(raw);
    transferEvents(batch,stack);
    printAllEvents(stack);
    auto popEv=stack.popEvent();
    std::cout<<"id of popped event "<<popEv->getId()<<"\n";
    bool high=isHighValueEvent(*popEv,100.0);
    std::cout<<"popped event is high value "<<(high?"true":"false")<<"\n";
    return 0;


}