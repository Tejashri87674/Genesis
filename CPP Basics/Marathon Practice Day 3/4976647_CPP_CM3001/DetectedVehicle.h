#ifndef DETECTEDVEHICLE_H
#define DETECTEDVEHICLE_H
#include<string>
#include<iostream>
class DetectedVehicle{
    int id;
    float distanceMeters;
    float relativeSpeedMps;
    bool isBraking;
    public:
    DetectedVehicle();
    DetectedVehicle(int id_,float distanceMeter_,float relativeSpeed_,bool isBraking_);
    int getId()const;
    float getDistanceMeters()const;
    float getRelativeSpeedMps()const;
    bool getIsBraking()const;
    void setId(int newId);
    void setDistanceMeters(float newDistance);
    void setRelativeSpeedMps(float newSpeed);
    void setIsBraking(bool braking);

};
float computeClosestDistance(const DetectedVehicle arr[],int count);
int countBrakingVehicleWithin(const DetectedVehicle arr[],int count,float maxDistance);
#endif