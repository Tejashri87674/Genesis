#include "4976647_MD9_Task2_Event.h"
#include<iostream>
#include<thread>
#include<mutex>
#include<functional>

Event::Event(std::string src,std::string data):
source(std::move(src)),payload(std::move(data)){}

std::string Event:: getSource()const{
    return source;
}
std::string Event::getPayload()const{
    return payload;
}
Event::Event(Event&& other)noexcept:source(std::move(other.source)),payload(std::move(other.payload)){}
Event& Event::operator=(Event&& other) noexcept{
    if(this!=&other){
    source=std::move(other.source);
    payload=std::move(other.payload);
    }
    return *this;
}
Aggregator:: Aggregator(std::string n):
name(std::move(n)){}

 Aggregator::Aggregator(Aggregator&& other)noexcept{
    std::lock_guard<std::mutex>lock(other.mtx);
 }
    Aggregator& Aggregator::operator=(Aggregator&& other)noexcept{
        if(this!=&other){
            std::lock_guard<std::mutex>lock(other.mtx);
            name=std::move(other.name);
        }
        return *this;
    }
    void Aggregator:: process(Event ev,const std::function<std::string(const Event&)>& preproc){
        std::lock_guard<std::mutex> lock(mtx);
        std::string processed = preproc(ev);
        std::cout<<"["<<name<<"] processed->"<<processed<<std::endl;
    }