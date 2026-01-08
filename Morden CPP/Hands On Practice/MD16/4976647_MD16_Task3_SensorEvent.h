#ifndef INC_4976647_MD16_TASK3_SENSOREVENT_H
#define INC_4976647_MD16_TASK3_SENSOREVENT_H
#include<iostream>
#include<memory>
#include<stack>
#include<vector>

class SensorEvent{
std::string id_;
double value_;
std::string description_;
public:
SensorEvent(std::string id,double value,std::string description);
SensorEvent(const SensorEvent&)=delete;
SensorEvent(SensorEvent&&)noexcept;
SensorEvent& operator=(const SensorEvent&)=delete;
SensorEvent& operator=(SensorEvent&&)noexcept;
~SensorEvent()=default;
std::string getId()const;
double getValue()const;
std::string getDescription()const;
void print()const;
};
class SensorEventStack{
   std::stack<std::unique_ptr<SensorEvent>>eventStack_;
   public:
   SensorEventStack()=default;
   SensorEventStack(const SensorEventStack&)=delete;
   SensorEventStack(SensorEventStack&&)=default;
   void pushEvent(std::unique_ptr<SensorEvent>event);
   std::unique_ptr<SensorEvent>popEvent();
   bool isEmpty()const;
   size_t size()const;
};
std::unique_ptr<SensorEvent>createEvent(std::string id,double value,std::string description);
std::vector<std::unique_ptr<SensorEvent>> batchCreateEvents(const std::vector<std::tuple<std::string,double,std::string>>& rawData);
void transferEvents(std::vector<std::unique_ptr<SensorEvent>>& source,SensorEventStack& desstination);
void printAllEvents(SensorEventStack& stack);
bool isHighValueEvent(const SensorEvent& event,double threshold);

#endif // INC_4976647_MD16_TASK3_SENSOREVENT_H
