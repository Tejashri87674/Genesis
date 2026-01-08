#include "4976647_MD15_Task1_SensorAggregator.h"
#include<iostream>
#include<vector>

 void SensorAggregator::addReading(double reading)
 {  if(reading <0.0){
        throw std::runtime_error("Negative value not allowed\n");
    }
    readings_.push_back(reading);
 }

 double SensorAggregator:: getSum()const{
    double sum=0.0;
    for(auto r:readings_){
        sum+=r;
    }
    return sum;
 }
 double SensorAggregator:: getMin()const{
  if(readings_.empty()){
    throw std::runtime_error("No readings available\n");
  }
  double mn=readings_[0];
  for(auto r:readings_){
    mn=std::min(r,mn);
  }
  return mn;
 }
 double SensorAggregator:: getMax()const{
   if(readings_.empty()){
    throw std::runtime_error("No readings available\n");
  } 
  double mx=readings_[0];
  for(auto r:readings_){
    mx=std::max(r,mx);
  }
  return mx;
 }
