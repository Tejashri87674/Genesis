#include "4976647_MD9_Task2_Event.h"
#include<iostream>
#include<thread>
#include<mutex>
#include<vector>
#include<chrono>
#include<functional>

int main()
{
    auto preprocess=[](const Event& e){
        return "<"+e.getSource()+">"+e.getPayload();
    };
    std::vector<Event>events;
    events.reserve(4);
    events.emplace_back("Navigation","pose=12.3, heading=87");
    events.emplace_back("Vision","objects=5, confidence=0.91");
    events.emplace_back("Control","throttle=0.52, brake=0.0");
    events.emplace_back("Diagnostics","temp=65C, voltage=12.1V");
    Aggregator agg("TelementryAggregator");
    std::vector<std::thread> workers;
    for(size_t i=0;i<events.size();i++){
        workers.emplace_back([&agg, &preprocess, ev = std::move(events[i])]() mutable {
    agg.process(std::move(ev), preprocess);
});
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
 for(auto& t:workers){
    if(t.joinable())
    {
        t.join();
    }
 }
std::cout<<"All events processed."<<std::endl;
}