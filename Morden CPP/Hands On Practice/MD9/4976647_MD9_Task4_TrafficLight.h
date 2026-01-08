#ifndef TRAFFIC_LIGHT_H
#define TRAFFIC_LIGHT_H
#include<iostream>
#include<thread>
#include<mutex>
#include<functional>
#include<vector>

class TrafficLight{
    public:
    int id;
    std::string state;
    int cycleDuration;

    TrafficLight(int id_):id(id_),state("Red"),cycleDuration(2000){}
    void changeState(){
        if(state=="Red")state="Green";
        else if(state=="Green")state="Yellow";
        else state="Red";
    }
    std::string toString() const{
        return "Light"+std::to_string(id)+"->"+state;
    }


};


#endif