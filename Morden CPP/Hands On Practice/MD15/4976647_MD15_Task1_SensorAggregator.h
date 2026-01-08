#ifndef INC_4976647_MD15_TASK1_SENSORAGGREGATOR_H
#define INC_4976647_MD15_TASK1_SENSORAGGREGATOR_H
#include<iostream>
#include<vector>

class SensorAggregator{
 std::vector<double>readings_;
 public:
 SensorAggregator()=default;
 SensorAggregator(const SensorAggregator&)=delete;
 SensorAggregator(SensorAggregator&&)=default; 
 void addReading(double reading);
  template<typename... Args>
 void addMultipleReadings(Args... readings){
    if(((readings<0.0)|| ...)){
        throw std::runtime_error("Negative value not allowed\n");
    }
(readings_.push_back(readings), ...);
 }
 double getSum()const;
 double getMin() const;
 double getMax() const;
};
template<typename... Args>
double computeSum(Args... values){
    return (values+ ...);
}

#endif // INC_4976647_MD15_TASK1_SENSORAGGREGATOR_H
