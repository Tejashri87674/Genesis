#ifndef PRACTICE_H
#define PRACTICE_H
#include<iostream>


enum VehicleType{
    COMMERCIAL,
    PASSENGER
};
class Vehicle{
    unsigned int numberOfTestRuns;
    int* testScores;
    char* VehicleId;
    VehicleType type;
    public:
    Vehicle();
    Vehicle(unsigned int n);
    Vehicle(const Vehicle& other);
    bool operator==(const Vehicle& other);
    Vehicle& operator=(const Vehicle& other);
    int operator[](int index);
    friend std::ostream& operator<<(std::ostream& os,const Vehicle& other);
    friend std::istream& operator>>(std::istream& is,Vehicle& other);
  double getAverage()const;
  VehicleType getType()const;
  const char* getId()const;
    ~Vehicle();
};
void findMinAvgScore(Vehicle vArr[],int size);
void showVehicles(Vehicle vArr[],int size,VehicleType type);
#endif