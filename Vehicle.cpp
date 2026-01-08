#include "Vehicle.h"
#include <iostream>
using namespace std
Vehicle::Vehicle(): m_id(0) , m_isElectric(false), m_milage(0.0), m_type(CAR){}
Vehicle::Vehicle(int id , bool isElectric, double mailage, VehicleType type) : m_id(id), m_isElectric(isElectric), m_milage(mailage), m_type(type){}
Vehicle::Vehicle(const Vehicle& other) : m_id(other.m_id),m_isElectric(other.m_isElectric), m_milage(other.m_milage), m_type(other.m_type) {}
 
Vehicle::~Vehicle(){
    std::cout << "object Destroyed" << '\n';
}
