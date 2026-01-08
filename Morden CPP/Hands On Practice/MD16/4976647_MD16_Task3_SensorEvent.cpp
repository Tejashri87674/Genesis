#include "4976647_MD16_Task3_SensorEvent.h"
#include<iostream>
#include<memory>
#include<stack>
#include<vector>

SensorEvent:: SensorEvent(std::string id,double value,std::string description):
    id_(std::move(id)),value_(value),description_(std::move(description)){}
SensorEvent::SensorEvent(SensorEvent&& other)noexcept{
    id_=other.id_;
    value_=other.value_;
    description_=other.description_;
}

SensorEvent& SensorEvent::  operator=(SensorEvent&& other)noexcept{
    if(this!=&other){
        id_=other.id_;
    value_=other.value_;
    description_=other.description_; 
    }
    return *this;
}
std::string SensorEvent::  getId()const{
    return id_;
}
double SensorEvent::  getValue()const{
    return value_;
}
std::string SensorEvent::  getDescription()const{
    return description_;
}
void SensorEvent::  print()const{
    std::cout<<"Event: "<<id_<<" description: "<<description_<<std::endl;
}

void SensorEventStack::pushEvent(std::unique_ptr<SensorEvent>event){
    eventStack_.push(std::move(event));
}
   std::unique_ptr<SensorEvent> SensorEventStack::popEvent(){
    if(eventStack_.empty()){
        throw std::runtime_error("stack is empty\n");
    }
    auto top=std::move(eventStack_.top());
    eventStack_.pop();
    return std::move(top);


   }
   bool SensorEventStack:: isEmpty()const{
           return eventStack_.empty();
   }
   size_t SensorEventStack:: size()const{
    return eventStack_.size();
   }

std::unique_ptr<SensorEvent>createEvent(std::string id,double value,std::string description){
    return std::make_unique<SensorEvent>(std::move(id),value,std::move(description));
}
std::vector<std::unique_ptr<SensorEvent>> batchCreateEvents(const std::vector<std::tuple<std::string,double,std::string>>& rawData){
    std::vector<std::unique_ptr<SensorEvent>>result;
    for(const auto& t:rawData){
        result.push_back(
            std::make_unique<SensorEvent>(
                std::get<0>(t),
                std::get<1>(t),
                std::get<2>(t)
            )
        );
    }
    return result;
}
void transferEvents(std::vector<std::unique_ptr<SensorEvent>>& source,SensorEventStack& desstination){
    for(auto& e:source){
        desstination.pushEvent(std::move(e));
    }
}
void printAllEvents(SensorEventStack& stack){
     SensorEventStack temp;
    while (!stack.isEmpty())
    {
        auto ev=stack.popEvent();
        ev->print();
        temp.pushEvent(std::move(ev));
    }
    while (!temp.isEmpty())
    {
        stack.pushEvent(temp.popEvent());
    }
    
    
}
bool isHighValueEvent(const SensorEvent& event,double threshold){
    return event.getValue()>threshold;
}