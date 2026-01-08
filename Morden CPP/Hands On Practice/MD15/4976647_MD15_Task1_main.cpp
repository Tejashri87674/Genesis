#include "4976647_MD15_Task1_SensorAggregator.h"
#include<iostream>
int main(){
    SensorAggregator agrObj;
    try{
    agrObj.addReading(10.5);
    agrObj.addReading(20.0);
    }
    catch(const std::runtime_error &e){
        std::cout<<e.what()<<std::endl;
    }
    try{
    agrObj.addMultipleReadings(5.5,7.0,12.0);
    }
    catch(const std::runtime_error &e){
        std::cout<<e.what()<<std::endl;
    }
    std::cout<<agrObj.getSum()<<std::endl;
    try{
    std::cout<<agrObj.getMin()<<std::endl;
    std::cout<<agrObj.getMax()<<std::endl;
    }
    catch(const std::runtime_error &e){
        std::cout<<e.what()<<std::endl;
    }
    std::cout<<computeSum(1.0,2.0,3.0)<<std::endl;
    return 0;
}

