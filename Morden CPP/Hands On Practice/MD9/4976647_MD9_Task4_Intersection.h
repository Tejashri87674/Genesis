#ifndef INTERSECTION_H
#define INTERSECTION_H
#include "4976647_MD9_Task4_TrafficLight.h"
#include<iostream>
#include<thread>
#include<mutex>
#include<functional>
#include<vector>



class Intersection{
    int id;
    std::vector<TrafficLight>lights;
    std::mutex mtx;
    std::function<int(const TrafficLight&)> cyclePolicy;
    std::function<void(const std::string&)>logger;
    public:
    Intersection(int id_,std::function<int(const TrafficLight&)> policy,
std::function<void(const std::string&)>logFunc):
id(id_),cyclePolicy(policy),logger(logFunc){
    lights.emplace_back(id_*10+1);
    lights.emplace_back(id_*10+2);
}
    void run(){
        while(true){
            {
            std::unique_lock<std::mutex>lock(mtx);
            lights[0].state="Green";
            lights[1].state="Red";
            logger("[LOG]Intersection"+std::to_string(id)+" "+lights[0].toString());
            logger("[LOG]Intersection"+std::to_string(id)+""+lights[1].toString());
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(cyclePolicy(lights[0])));
        {
            std::unique_lock<std::mutex>lock(mtx);
            lights[0].changeState();
            logger("[LOG]Intersection"+std::to_string(id)+""+lights[0].toString());
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(cyclePolicy(lights[0])));
        {
                std::unique_lock<std::mutex>lock(mtx);
            lights[0].changeState();
            lights[1].changeState();
        logger("[LOG]INtersection"+std::to_string(id)+""+lights[0].toString());
        logger("[LOG]INtersection"+std::to_string(id)+""+lights[1].toString());
        }
         std::this_thread::sleep_for(std::chrono::milliseconds(cyclePolicy(lights[1])));
    {
            std::unique_lock<std::mutex>lock(mtx);
            lights[1].changeState();
            logger("[LOG]INtersection"+std::to_string(id)+""+lights[1].toString());
        }
   std::this_thread::sleep_for(std::chrono::milliseconds(cyclePolicy(lights[1])));
    {
            std::unique_lock<std::mutex>lock(mtx);
            lights[1].changeState();
            logger("[LOG]INtersection"+std::to_string(id)+""+lights[1].toString());
        }
    }
}

};
#endif