#include "4976647_MD9_Task4_Intersection.h"
#include<iostream>
#include<thread>
#include<vector>
#include<chrono>

int main(){
    auto logger=[](const std::string& msg){
        auto now=
        std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
        std::string timeStr=std::ctime(&now);
        timeStr.pop_back();
        std::cout<<"["<<timeStr<<"]"<<msg<<std::endl;
    };
    auto cyclePolicy=[](const TrafficLight& light){
        if(light.state=="Green") return 3000;
        if(light.state=="Yellow")return 1000;
        return 2000;
    };
    Intersection intersection1(1,cyclePolicy,logger);
    Intersection intersection2(2,cyclePolicy,logger);
    std::thread t1(&Intersection::run,&intersection1);
    std::thread t2(&Intersection::run,&intersection2);
    t1.join();
    t2.join();
    return 0;

}