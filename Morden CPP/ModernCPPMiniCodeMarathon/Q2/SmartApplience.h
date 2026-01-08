#ifndef SMARTAPPLIENCE_H
#define SMARTAPPLIENCE_H
#include<iostream>
#include<vector>

enum class Status{
    ON,
    OFF
};
class SmartAppliance{
    int id;
    std::string name;
    Status status;
    double discount;
    public:
    SmartAppliance();
    SmartAppliance(int id_,std::string name_,Status status_,double discount_);
    SmartAppliance(const SmartAppliance&)=delete;
    SmartAppliance& operator=(const SmartAppliance&)=delete;
    SmartAppliance(SmartAppliance&&);
    SmartAppliance& operator=(SmartAppliance&&);
    void display();
    double getDiscount()const;
    std::string getName()const;
    Status getStatus()const;


};

#endif // SMARTAPPLIENCE_H
