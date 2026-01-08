#include "DetectedVehicle.h"
#include<iostream>
#include<string>
DetectedVehicle::DetectedVehicle(){
    id=-1;
    distanceMeters=0.0f;
    relativeSpeedMps=0.0f;
    isBraking=false;
}
DetectedVehicle::DetectedVehicle(int id_,float distanceMeter_,float relativeSpeed_,bool isBraking_):
id(id_),distanceMeters(distanceMeter_),relativeSpeedMps(relativeSpeed_),isBraking(isBraking_){}
 int DetectedVehicle::getId()const{
    return id;
 }
    float DetectedVehicle::getDistanceMeters()const{
        return distanceMeters;
    }
    float DetectedVehicle::getRelativeSpeedMps()const{
        return relativeSpeedMps;
    }
    bool DetectedVehicle::getIsBraking()const{
        return isBraking;
    }
    void DetectedVehicle::setId(int newId){
        if(newId>0){
            id=newId;
        }
    }
    void DetectedVehicle::setDistanceMeters(float newDistance){
        if(newDistance<0.0f){
            distanceMeters=0.0f;
        }
        else{
            distanceMeters=newDistance;
        }
    }
    void DetectedVehicle::setRelativeSpeedMps(float newSpeed){
        relativeSpeedMps=newSpeed;
    }
    void DetectedVehicle::setIsBraking(bool braking){
        isBraking=braking;
    }
    float computeClosestDistance(const DetectedVehicle arr[],int count){
       int small=-1.0f;
      
        for(int i=0;i<count;i++){
           if(arr[i].getId()>=0 ){
            int d=arr[i].getDistanceMeters();
            if(small<0.0f || (d<small && d>0.0f)){
                small=d;
            }
           }
        }
       return small;
        
    }
int countBrakingVehicleWithin(const DetectedVehicle arr[],int count,float maxDistance){
    int cnt=0;
    for(int i=0;i<count;i++){
        if(arr[i].getId()>=0 && arr[i].getIsBraking()==true && arr[i].getDistanceMeters()<=maxDistance ){
            cnt++;
        }
    }
    return cnt;
}

