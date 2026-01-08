#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>

class Vehicle{
    std::string model;
    int year;
    public:
    Vehicle(std::string m,int y);
    Vehicle();
    void show();
};
#endif