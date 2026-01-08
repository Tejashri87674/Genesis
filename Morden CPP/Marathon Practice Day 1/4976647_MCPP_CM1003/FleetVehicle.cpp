#include "FleetVehicle.h"
#include<iostream>

Engine::Engine(int horsePower_):horsePower(horsePower_){}
int Engine::getHP()const noexcept{
    return horsePower;
}
FleetVehicle:: FleetVehicle(std::string id_, std::unique_ptr<Engine> eng) noexcept
    : id(std::move(id_)), state(VehicleState::Parked), engine(std::move(eng)) {}

FleetVehicle::FleetVehicle(std::string id_, int hp) noexcept
: FleetVehicle(std::move(id_), std::make_unique<Engine>(hp)) {}
std::string FleetVehicle::status()const{
    std::string stateStr;
        switch (state) {
            case VehicleState::Parked: stateStr = "Parked"; break;
            case VehicleState::InTransit: stateStr = "In Transit"; break;
            case VehicleState::Maintenance: stateStr = "Maintenance"; break;
        }
        return "ID:" + id + " State:" + stateStr + " HP:" + std::to_string(engine->getHP());
    }
void FleetVehicle::setState(VehicleState st){
    state=st;
}
int FleetVehicle::getHP() const noexcept{
    return engine->getHP();
}
Garage::Garage(std::string loc) noexcept : location(std::move(loc)) {}

    void Garage::addVehicle(std::unique_ptr<FleetVehicle> v) noexcept {
        vehicles.push_back(std::move(v));
    }

    size_t Garage::vehicleCount() const noexcept { return vehicles.size(); }

    void Fleet::addGarage(Garage&& g) noexcept {
        garage1.push_back(std::move(g));
    }
    size_t Fleet::totalVehicles() const noexcept {
        size_t total = 0;
        for (const auto& g : garage1)
            total += g.vehicleCount();
        return total;
    }