#ifndef FLEETVEHICLE_H
#define FLEETVEHIVLE_H
#include<iostream>
#include<vector>
#include <memory>

enum class VehicleState{
    Parked,
    InTransit,
    Maintenance
};
class Engine{
private:
int horsePower;
public:
Engine(int horsePower_);
int getHP()const noexcept;
};
class FleetVehicle{
private:
std::string id;
VehicleState state;
std::unique_ptr<Engine> engine;
public:
FleetVehicle() = delete;
FleetVehicle(std::string id_, std::unique_ptr<Engine> eng) noexcept;
// Constructor delegation: id + hp
FleetVehicle(std::string id_, int hp) noexcept;

std::string status()const;
void setState(VehicleState st);
int getHP() const noexcept;
};
class Garage{
    private:
    std::string location;
    std::vector<std::unique_ptr<FleetVehicle>> vehicles;
    public:
    explicit Garage(std::string loc) noexcept ;
    void addVehicle(std::unique_ptr<FleetVehicle> v) noexcept;
    size_t vehicleCount() const noexcept ;
};
class Fleet{
    private:
    std::vector<Garage> garage1;
    public:
    Fleet()=default;
    void addGarage(Garage&& g) noexcept ;
    size_t totalVehicles() const noexcept;

};



#endif