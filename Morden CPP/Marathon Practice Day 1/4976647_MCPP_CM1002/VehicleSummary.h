#ifndef VHICLESUMMARY_H
#define VHICLESUMMARY_H
#include<iostream>
#include<vector>

using VIN= std::string;
class VehicleSummary{
    public:
    VIN vin;
    VehicleSummary(VIN vin_);
    std::string brief() const noexcept;
};
class Owner{
    private:
    std::string name;
    std::vector<VehicleSummary*>vec1;
    public:
    Owner()=delete;
    Owner(std::string name);
    Owner(const Owner&other)=delete;
    Owner& operator=(const Owner&other)=delete;
    Owner(Owner&&)=default;
    Owner& operator=(Owner&&)=default;
    void addVehicle(VehicleSummary* ptr)noexcept;
   std::vector<std::string>listVehicles()const noexcept;
   friend std::string ownerReport(const Owner& ref);

};
std::string ownerReport(const Owner& ref);
#endif