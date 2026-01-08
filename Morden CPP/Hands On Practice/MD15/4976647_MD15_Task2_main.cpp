#include "4976647_MD15_Task2_SmartSensorDiagnostics.h"
#include<iostream>
#include<vector>
#include<memory>
#include<algorithm>
#include<utility>
#include<stdexcept>

int main(){
    SmartSensorDiagnostics obj;
    try{
    obj.addReading(12.5);
    obj.addReading(18.0);
    }
    catch(const std::runtime_error& e){
        std::cout<<e.what()<<std::endl;
    }
    obj.addMultipleReadings(5.0,7.5,10.0);
    if(bool res= obj.isValid(20.0); res){
        std::cout<<"All readings are valid\n";
    }
    else{
        std::cout<<"readings exceed threshold\n";
    }
    try{
    auto[minVal,maxVal]=obj.getMinMax();
    std::cout<<"minval "<<minVal<<"maxVal "<<maxVal<<std::endl;
    }
    catch(const std::runtime_error& e){
        std::cout<<e.what()<<std::endl;
    }
    std::cout<<computeSum(1.0,2.0,3.0)<<std::endl;
    std::cout<<computeAverage(1.0,2.0,3.0)<<std::endl;
    auto[minValue,maxValue]= analyseReading(obj);
    std::cout<<"min "<<minValue<<"max "<<maxValue<<std::endl;
    return 0;
}