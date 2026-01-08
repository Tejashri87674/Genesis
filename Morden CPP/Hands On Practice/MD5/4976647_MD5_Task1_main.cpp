#include "4976647_MD5_Task1_Sensor.h"
#include<iostream>
#include<functional>

void logEvent(int id,double value){
    std::cout<<"free function sensor "<<id<<"exceeded threshold value "<<value<<"\n";
}
class Logger{
    public:
    void log(int id,double value){
        std::cout<<"logger log sensor "<<id<<"->"<<value<<"\n";

    }
};
void dispatch(Sensor sensors[],int size){
    double simulateValues[3]={75.5,96.0,52.0};
    for(int i=0;i<size;i++){
        sensors[i].update(simulateValues[i]);
    }
}
int main(){
    Logger logger;
    Sensor sensors[3]={
        {101,"Temp",75.0,70.0},
        {102,"Pressure",95.0,90.0},
        {103,"Humidity",45.0,50.0}
    };
    sensors[0].setHandler([th=sensors[0].getThreshold()](int id,double val){
        std::cout<<"lambda by value sensor "<<id<<"exceeded threshold "<<th<<"with value"<<val<<"\n";

    });
    sensors[1].setHandler(std::bind(&Logger::log,&logger,std::placeholders::_1,std::placeholders::_2));
    std::function<void(int,double)> wrapped=std::ref(logEvent);
    sensors[2].setHandler(wrapped);
    dispatch(sensors,3);

    double newThreshold=sensors[0].getThreshold();
    sensors[0].setHandler([&newThreshold](int id,double val){
        std::cout<<"lambda by reference sensor"<<id<<"exceeded ref threshold="<<newThreshold<<"->"<<val<<"\n";

    });
    newThreshold=60.0;
    sensors[0].update(72.0);
    
    int triggerCount=0;
    sensors[1].setHandler([count=0](int id,double value)mutable{
        ++count;
        std::cout<<"mutable lambda trigger count "<<count<<"\n";
    });
    sensors[1].update(100.0);
    sensors[1].update(110.0);
    sensors[1].update(120.0);
    std::cout<<"temp sensor: lambda triggered once by referece\n";
    std::cout<<"pressure sensor: mutable lambda triggered multiple times\n";
    std::cout<<"humidity sensor: free function handler triggerd once \n";

    return 0;

}