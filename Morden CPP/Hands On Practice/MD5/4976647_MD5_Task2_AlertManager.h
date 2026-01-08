#ifndef ALERTMANAGER_H
#define ALERTMANAGER_H
#include<iostream>
class AlertManager{
    std::vector<std::function<void(std::string,double)> handlers;
    void dispatch(std::string label,double value);
    
};

#endif