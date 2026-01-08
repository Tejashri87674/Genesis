#ifndef SENSOR_H
#define SENSOR_H
#include<iostream>
#include<string>

enum SensorStatus{
    INACTIVE=0,
    INITIALIZING=1,
    ACTIVE=2,
    FAULT=3,
    CALIBRATING=4
};
class Sensor{
    int sensorId;
    std::string sensorType;
    SensorStatus status;
    double detectionRange;
    int capacity;
   int* dataPoints;
int dataCount;

public:
Sensor();
 Sensor(int id_,std::string type_,SensorStatus status_,double detectionRange_,int capacity_);
 Sensor(Sensor& other);
 
 

 int getSensorID()const;
 std::string getSensorType()const;
 SensorStatus getSensorStatus()const;
 double getDetectionRange()const;
 int* getDatapoints()const;
 int getDataCount()const;
 int getCapacity()const;
 void setSensorId(int id);
 void setSensorStatus(SensorStatus st);
 void setDetectionRange(double range);
 void setDataPoints(int* pts);
 void setDataCount(int cnt);
 void setCapacity(int cap);

 SensorStatus updateStautus(SensorStatus st);
  
 int recordData(int data);
 int getAverageReading()const;
 void getStatusAsString();
 void displaySensorInfo()const;
 



~Sensor();

};
std::string compareSensorRanges(const Sensor* s1,const Sensor* s2);
bool isSensorReliable(const Sensor& sensor,double threshold=75.0);
void displaySensorArray(Sensor* arr[],int size);

#endif