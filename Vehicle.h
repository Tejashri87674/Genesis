#ifndef VEHICLE_H
#define VEHICLE_H

enum VehicleType{ CAR, TRUCK, MOTORCYCLE};
class Vehicle{
    private:
    int m_id;
    bool m_isElectric;
    double m_mileage;
    VehicleType type;
    public:
    Vehicle();
    Vehicle(int id,bool isElectric,double mileage,VehicleType tp){
        this->m_id=id;
        this->m_isElectric=isElectric;
        this->m_mileage=mileage;
        this->type=tp;
    };
 Vehicle(Vehicle& other);

 //getter and setter
 int getID()const;
 void setID(int id);
 bool getIsElectric()const;
 void setIsElectric(bool ele);
 double getMileage()const;
 void setMileage(double mil);
 VehicleType getVehicleType()const;
 void setVehicleType(VehicleType v);


};