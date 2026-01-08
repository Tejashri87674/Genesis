#include "Sensor.h"
#include<iostream>
#include<string>

Sensor::Sensor(){
    sensorId=0;
    sensorType="";
    status=INACTIVE;
    detectionRange=0;
    int capacity=5;
    int dataCount=0;
    int* dataPoints=new int[capacity];
}
Sensor::Sensor(int id_,std::string type_,SensorStatus status_,double detectionRange_,int capacity_):
sensorId(id_),sensorType(type_),status(status_),detectionRange(detectionRange_){}
Sensor::Sensor(Sensor& other){
    sensorId=other.sensorId;
    sensorType=other.sensorType;
    status=other.status;
    detectionRange=other.detectionRange;
    capacity=other.capacity;
    dataCount=other.dataCount;
    for(int i=0;i<dataCount;i++){
       dataPoints[i]=other.dataPoints[i];
    }
}
//int Sensor::dataCount=0;
 int Sensor:: getSensorID()const{
    return sensorId;
 }
 std::string Sensor::getSensorType()const{
    return sensorType;
 }
 SensorStatus Sensor::getSensorStatus()const{
    return status;
 }
 double Sensor::getDetectionRange()const{
    return detectionRange;
 }
 int Sensor:: getCapacity()const {
    return capacity;
 }

 int* Sensor::getDatapoints()const{
    return dataPoints;
 }
 int  Sensor::getDataCount()const{
    return dataCount;
 }
 void Sensor::setSensorId(int id){
    sensorId=id;
 }
 void Sensor::setSensorStatus(SensorStatus st){
    status=st;
 }
 void Sensor::setDetectionRange(double range){
    detectionRange=range;
 }
 void Sensor::setCapacity(int cap){
    capacity=cap;
 }

 void Sensor::setDataPoints(int* pts){
    dataPoints=pts;
 }
 void Sensor::setDataCount(int cnt){
    dataCount=cnt;
 }
 

 SensorStatus Sensor:: updateStautus(SensorStatus st){
    status=st;
    return status;
 }
  
 int Sensor::recordData(int data){
 
    dataPoints[dataCount++]=data;
 }
 int Sensor::getAverageReading()const{
    int Count=getDataCount();
    int avgRead;
    int sum=0;
    for(int i=0;i<Count;i++){
       sum+=dataPoints[i];
    }
    avgRead=sum/dataCount;
    return avgRead;
 }
 void Sensor:: getStatusAsString(){
    switch(getSensorStatus()){
        case 0:
         std::cout<<"INACTIVE\n";
         break;
        case 1:
         std::cout<<"INITIALIZING\n";
         break;
        case 2:
         std::cout<<"ACTIVE\n";
         break;
        case 3:
         std::cout<<"FAULT\n";
         break;
        case 4:
         std::cout<<"CALIBRATING\n";
         break;
    }
 }
 void Sensor::displaySensorInfo()const{
    std::cout<<"sensorID: "<<sensorId<<" ,"<<"sensorType: "<<sensorType<<","
    <<"sensor status: "<<status<<", "<<"detectionRange: "<<detectionRange<<","
    <<"capacity: "<<capacity<<std::endl;
    
 }
 std::string compareSensorRanges(const Sensor* s1,const Sensor* s2){
    if(s1->getDetectionRange()>s2->getDetectionRange()){
        return "sensor1 has greater range\n";
    }
    else{
        return "sensor2 has greater range\n";
    }
 }
bool isSensorReliable(const Sensor& sensor,double threshold=75.0){
    if(sensor.getSensorStatus()== ACTIVE && sensor.getAverageReading()>=threshold ){
        return true;
    }
    return false;
}
void displaySensorArray(Sensor* arr[],int size){
    for(int i=0;i<size;i++){
        arr[i]->displaySensorInfo();
    }
}

Sensor::~Sensor(){
   delete[] dataPoints;
   std::cout<<"destructor is called\n";
}
