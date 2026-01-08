#include "4976647_MD1_Task4_SafetyFeature.h"
#include<iostream>

//SafetyFeature:: SafetyFeature(){
  //  this->featureName="";
   // this->isEnabled=false;
//}
 SafetyFeature:: SafetyFeature(std::string featureName_,bool isEnabled_):
featureName(featureName_),isEnabled(isEnabled_){}
//SafetyFeature:: SafetyFeature(SafetyFeature& other)=delete;
void SafetyFeature:: activate(){
    std::cout<<"Activating generic safety feature\n";
}

Airbag::Airbag(std::string featureName_,bool isEnabled_,int deploymetThreshold_):
SafetyFeature(featureName_,isEnabled_),deploymentThreshold(deploymetThreshold_){}
    void Airbag::activate(){
      std::cout<<"Activating airbag\n";
    }
   ABS:: ABS(std::string featureName_,bool isEnabled_,double wheelSpeedSensorAccuracy_):
   SafetyFeature(featureName_,isEnabled_),wheelSpeedSensorAccuracy(wheelSpeedSensorAccuracy_){}

    void ABS::activate(){
       std::cout<<"Activating ABS\n";
    }