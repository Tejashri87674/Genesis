#include "FleetVehicle.h"
#include<iostream>
int main() {
  
    Garage g1("Plant-A");
    auto v1 = std::make_unique<FleetVehicle>("F123", 150);
    v1->setState(VehicleState::Parked);
    std::cout << v1->status() << "\n";
    g1.addVehicle(std::move(v1));
    Fleet fleet;
    fleet.addGarage(std::move(g1));
    std::cout << "Total Vehicles: " << fleet.totalVehicles() << "\n";
    FleetVehicle v2("F200", 200);
    std::cout << v2.status() << "\n";  
    v2.setState(VehicleState::InTransit);
    std::cout << v2.status() << "\n";
    return 0;
}
