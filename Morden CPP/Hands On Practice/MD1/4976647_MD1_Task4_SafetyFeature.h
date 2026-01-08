#ifndef SAFETYFEATURE_H
#define SAFETYFEATURE_H
#include<iostream>

class SafetyFeature{
     std::string featureName;
     bool isEnabled;
     public:
     SafetyFeature()=default;
     SafetyFeature(std::string featureName_,bool isEnabled_);
     SafetyFeature(SafetyFeature& other)=delete;
     SafetyFeature& operator=(const SafetyFeature&)=delete;
     virtual void activate();
};
class Airbag:public SafetyFeature{
    int deploymentThreshold;
    public:
    Airbag(std::string featureName_,bool isEnabled_,int deploymetThreshold_);
    void activate()override;
};
class ABS:public SafetyFeature{
    double wheelSpeedSensorAccuracy;
    public:
    ABS(std::string featureName_,bool isEnabled_,double wheelSpeedSensorAccuracy_);
    void activate()final;
};

#endif






