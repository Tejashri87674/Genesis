#ifndef ADAS_H
#define ADAS_H
#include<iostream>
#include<vector>
#include<memory>


class Sensor{
      std::string type;
      int range;
      std::string resolution;
      public:
      Sensor();
      Sensor(std::string type_,int range_,std::string resolution_);
      void display();
      std::string getType()const;

};
class ADASModule{
    std::string moduleName;
    float version;
    Sensor sensor;
    public:
    ADASModule();
    ADASModule(std::string moduleName_,float version_,Sensor s);
    void display();
    std::string getName()const;
    
};
class Vehicle{
    std::string make;
    std::string model;
    int year;
    std::vector<std::shared_ptr<ADASModule>> modules;
    public:
    Vehicle();
    Vehicle(std::string make_,std::string model_,int year_);
    void addModule(std::shared_ptr<ADASModule>);
const std::vector<std::shared_ptr<ADASModule>>& getModules()const;
    friend std::ostream &operator<<(std::ostream &os, const Vehicle &v);

};

#endif