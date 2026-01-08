#ifndef INC_4976647_MD15_TASK2_SMARTSENSORDIAGNOSTICS_H
#define INC_4976647_MD15_TASK2_SMARTSENSORDIAGNOSTICS_H
#include<iostream>
#include<vector>
#include<memory>
template<typename... Args>
double computeSum(Args... values){
    return (... +values);
}
template<typename... Args>
double computeAverage(Args... values){
    double total=(values+ ...);
    return total/sizeof...(values);
}
class SmartSensorDiagnostics{
  std::unique_ptr<std::vector<double>>readings_;
  public:
  SmartSensorDiagnostics();
  ~SmartSensorDiagnostics()=default;
  SmartSensorDiagnostics(const SmartSensorDiagnostics&)=delete;
  SmartSensorDiagnostics(SmartSensorDiagnostics&&)=default;
  void addReading(double reading);
  template<typename... Args>
  void addMultipleReadings(Args... readings){
      
    //   readings_.emplace_back((readings), ...);
    (addReading(readings), ...);
  }
  std::pair<double,double>getMinMax()const;
  bool isValid(double threshold)const;
  size_t getReadingCount()const;
};
std::pair<double,double>analyseReading(const SmartSensorDiagnostics& diag);
#endif // INC_4976647_MD15_TASK2_SMARTSENSORDIAGNOSTICS_H

