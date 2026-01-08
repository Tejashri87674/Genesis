#ifndef INC_4976647_MD17_TASK1_SENSORDARA_H
#define INC_4976647_MD17_TASK1_SENSORDARA_H
#include<iostream>
#include<vector>

class SensorData{
std::string moduleName;
double value;
bool isValid;
public:
SensorData()=default;
SensorData(std::string moduleName,double value,bool isValid);
SensorData(const SensorData&)=default;
SensorData(SensorData&&)=default;
SensorData& operator=(const SensorData&)=default;
SensorData& operator=(SensorData&&)=default;
~SensorData()=default;

std::string getModuleName()const;
double getValue()const;
bool isValidReading()const;
};
std::vector<SensorData> copyValidReadings(const std::vector<SensorData>& readings);
std::vector<SensorData> copyFirstNReadings(const std::vector<SensorData>& readings,size_t n);
std::vector<SensorData>copyAllReadings(const std::vector<SensorData>& readings);
std::vector<SensorData>copyReadingsAboveThreshold(const std::vector<SensorData>&readings, double threshold);
std::vector<SensorData>copyModuleReadings(const std::vector<SensorData>& readings,const std::string& module);
void display(std::vector<SensorData>data);



#endif // INC_4976647_MD17_TASK1_SENSORDARA_H
