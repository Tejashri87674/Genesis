#include "4976647_MD15_Task2_SmartSensorDiagnostics.h"
#include<iostream>
#include<vector>
#include<memory>
#include<algorithm>
#include<utility>
#include<stdexcept>

SmartSensorDiagnostics::SmartSensorDiagnostics()
    : readings_(std::make_unique<std::vector<double>>()) {}

  void SmartSensorDiagnostics:: addReading(double reading){
    if(reading<0.0){
       throw std::runtime_error("negative values not allowed\n"); 
    }
    readings_->push_back(reading);
  }

  std::pair<double,double>SmartSensorDiagnostics:: getMinMax()const{
     if(readings_ ->empty()){
    throw std::runtime_error("No readings available\n");
  } 
  auto [minInt,maxInt]=
  std::minmax_element(readings_->begin(),readings_->end());
  return {*minInt,*maxInt};

  }
  bool SmartSensorDiagnostics:: isValid(double threshold)const{
    for(auto val:*readings_){
        if(val>=threshold){
            return false;
        }

    }
    return true;
  }
  size_t SmartSensorDiagnostics:: getReadingCount()const{
    return readings_->size();
  }
  std::pair<double,double>analyseReading(const SmartSensorDiagnostics& diag){
    auto[s,l] = diag.getMinMax();
    return {s,l};
  }
