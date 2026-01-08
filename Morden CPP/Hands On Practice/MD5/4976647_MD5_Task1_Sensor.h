#ifndef SENSOR_H
#define SENSOR_H
#include<iostream>
#include<functional>
class Sensor{
    int id{};
    std::string type;
    double value{};
    double threshold{};
    std::function<void(int,double)> onTrigger;
    public:
    Sensor()=default;
    Sensor(int id_,std::string type_,double value_,double threshold_):
    id(id_),type(std::move(type_)),value(value_),threshold(threshold_){}
    
   void setHandler(std::function<void(int,double)> handler){
    onTrigger=std::move(handler);
   }
   void update(double newValue){
    value=newValue;
    if(value>threshold && onTrigger){
        onTrigger(id,value);
    }
   }
   int getId()const noexcept{
    return id;
}
   double getThreshold()const noexcept{
    return threshold;
}
   const std::string& getType()const noexcept{
    return type;
   }
};
void logEvent(int id,double value);
class logger{
    void log(int id,double value);
};
void dispatch(Sensor sensors[],int size);
#endif