#ifndef INC_4976647_MD17_TASK2_SENSORREADING_H
#define INC_4976647_MD17_TASK2_SENSORREADING_H
#include<iostream>
#include<vector>

class SensorReading{
std::string moduleName;
double value;
bool isFaulty;
public:
SensorReading()=default;
SensorReading(std::string moduleName,double value,bool isFaulty);
SensorReading(const SensorReading&)=default;
SensorReading(SensorReading&&)=default;
SensorReading& operator=(const SensorReading&)=default;
SensorReading& operator=(SensorReading&&)=default;
~SensorReading()=default;

std::string getModuleName()const;
double getValue()const;
bool isFaultyModule()const;
};
bool hasAnyFaultyReading(const std::vector<SensorReading>& readings);
bool areAllReadingsValid(const std::vector<SensorReading>& readings);
bool noneFromModule(const std::vector<SensorReading>&readings,const std::string& module);
bool isAnyReadingAbove(const std::vector<SensorReading>&readings,double threshold );
bool areAllModulesNamed(const std::vector<SensorReading>& readings);
void display(std::vector<SensorReading>data);

#endif // INC_4976647_MD17_TASK2_SENSORREADING_H
