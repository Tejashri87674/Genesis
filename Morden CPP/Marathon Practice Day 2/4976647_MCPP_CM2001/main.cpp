#include "SmartHomeController.h"

int main() {
    SmartHomeController controller;
    {
        auto living = std::make_unique<Light>("Living", 75);
        Light* ptr = living.get();
        controller.registerDevice(std::move(living),
            [ptr]() { std::cout << "[LOG] " << ptr->getName() << " activated\n"; });
    }
    controller.activateDevice("Living");
    {
        auto hall = std::make_unique<Thermostat>("Hall", 22.5);
        Thermostat* ptr = hall.get();
        controller.registerDevice(std::move(hall),
            [ptr]() { std::cout << "[ALERT] " << ptr->getName() << " adjusted\n"; });
    }
    controller.activateDevice("Hall");
    {
        auto l1 = std::make_unique<Light>("L1", 60);
        Light* l1Ptr = l1.get();
        controller.registerDevice(std::move(l1),
            [l1Ptr]() { std::cout << "[LOG] " << l1Ptr->getName() << " logged\n"; });

        auto t1 = std::make_unique<Thermostat>("T1", 20.0);
        Thermostat* t1Ptr = t1.get();
        controller.registerDevice(std::move(t1),
            [t1Ptr]() {
                std::cout << "Thermostat " << t1Ptr->getName() << " set to " << t1Ptr->getTemperature() << " [EcoMode: " << (t1Ptr->getEcoMode() ? "on" : "off") << "]\n";
            });
    }
    controller.activateAll();
    {
        auto desk = std::make_unique<Light>("Desk", 30);
        Light* ptr = desk.get();
        controller.registerDevice(std::move(desk),
            [ptr]() {
                ptr->setBrightness(60);
                std::cout << "[LOG] Desk brightness set to " << ptr->getBrightness() << "\n";
            });
        controller.activateDevice("Desk");
        controller.activateDevice("Desk");
    }
    {
        auto bedroom = std::make_unique<Thermostat>("Bedroom", 24.0);
        Thermostat* ptr = bedroom.get();
        controller.registerDevice(std::move(bedroom),
            [ptr]() {
                ptr->enableEcoMode(true);
                std::cout << "[LOG] " << ptr->getName() << " eco enabled\n";
            });
        controller.activateDevice("Bedroom");
        controller.activateDevice("Bedroom");
    }
    {
        auto porch = std::make_unique<Light>("Porch", 80);
        Light* ptr = porch.get();
        controller.registerDevice(std::move(porch),
            [ptr]() { std::cout << "[LOG] " << ptr->getName() << " activated\n"; });

        SmartHomeController controller2 = std::move(controller);
        controller2.activateDevice("Porch");
        controller = std::move(controller2);
    }

    controller.activateDevice("Unknown");

    {
        auto x1 = std::make_unique<Light>("X", 10);
        Light* ptr1 = x1.get();
        controller.registerDevice(std::move(x1),
            [ptr1]() { std::cout << "[LOG] X (first)\n"; });

        auto x2 = std::make_unique<Light>("X", 20);
        Light* ptr2 = x2.get();
        controller.registerDevice(std::move(x2),
            [ptr2]() { std::cout << "[LOG] X (second)\n"; });

        controller.activateDevice("X");
    }
    {
        auto garden = std::make_unique<Light>("Garden", 50);
        Light* ptr = garden.get();
        controller.registerDevice(std::move(garden),
            [ptr]() {
                ptr->setBrightness(90);
                std::cout << "[LOG] Garden brightness set to " << ptr->getBrightness() << "\n";
            });
        controller.activateDevice("Garden");
        controller.activateDevice("Garden");
    }

    {
        auto office = std::make_unique<Thermostat>("Office", 21.5);
        Thermostat* ptr = office.get();
        ptr->enableEcoMode(true);
        controller.registerDevice(std::move(office),
            [ptr]() {
                ptr->enableEcoMode(false);
                std::cout << "[LOG] " << ptr->getName() << " eco disabled\n";
            });
        controller.activateDevice("Office");
        controller.activateDevice("Office");
    }
    return 0;
}
