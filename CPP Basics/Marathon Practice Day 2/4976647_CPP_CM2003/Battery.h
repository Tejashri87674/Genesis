#ifndef BATTERY_H
#define BATTERY_H
#include<string>

class Battery{
    int batteryId;
    std::string batteryType;
    std::string manufacturer;
    double capacity;
    double voltage;
    public:
    Battery();
    Battery(int batteryId_,std::string batteryType_,std::string manufacturer_,double capacity_,double volatage_);
    int getBatteryID()const;
    void setBatteryID(int id);
    std::string getBatteryType()const;
    void setBatteryType(std::string type);
    std::string getManufacturer()const;
    void setManufacturer(std::string manufact);
    double getCapacity()const;
    void setCapacity(double cap);
    double getVoltage()const;
    void setVoltage(double vol);
     friend std::ostream& operator<<(std::ostream& os,const Battery& other);
};
void searchBatteriesByManufacturer(Battery* batteries,int count,std::string manufacturer);
void showAllBatteries(Battery* batteries,int count);
#endif