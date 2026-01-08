#ifndef SMARTHOMECONTROLLER_H
#define SMARTHOMECONTROLLER_H
#include "SmartDevice.h"
#include <vector>
#include <unordered_map>
#include <functional>
#include <memory>
#include <algorithm>

class SmartHomeController {
    private:
    std::vector<std::unique_ptr<SmartDevice>> devices;
    std::unordered_map<std::string, std::function<void()>> callbacks;
    public:
    SmartHomeController() = default;
    SmartHomeController(const SmartHomeController&) = delete;
    SmartHomeController& operator=(const SmartHomeController&) = delete;
    SmartHomeController(SmartHomeController&&) = default;
    SmartHomeController& operator=(SmartHomeController&&) = default;
    void registerDevice(std::unique_ptr<SmartDevice> device, std::function<void()> onActivate) {
        if (!device) return;
        std::string name = device->getName();
        auto it = std::find_if(devices.begin(), devices.end(),
            [&](const std::unique_ptr<SmartDevice>& d){ return d->getName() == name; });
        if (it != devices.end()) {
            *it = std::move(device);
            callbacks[name] = std::move(onActivate);
            std::cout << "[INFO] Replaced device " << name << "\n";
        } else {
            devices.push_back(std::move(device));
            callbacks[name] = std::move(onActivate);
            std::cout << "[INFO] Registered device" << name << "\n";
        }
    }
    void activateDevice(const std::string& name) {
        auto it = std::find_if(devices.begin(), devices.end(),
            [&](const std::unique_ptr<SmartDevice>& d){ return d->getName() == name; });

        if (it == devices.end()) {
            std::cout << "Device " << name << " not found\n";
            return;
        }
        SmartDevice* dev = it->get();
        dev->activate();
        auto cbIt = callbacks.find(name);
        if (cbIt != callbacks.end() && cbIt->second)
            cbIt->second();
    }
    void activateAll() {
        for (const auto& dptr : devices) {
            if (!dptr) continue;
            std::string name = dptr->getName();
            dptr->activate();
            auto cbIt = callbacks.find(name);
            if (cbIt != callbacks.end() && cbIt->second)
                cbIt->second();
        }
    }
    SmartDevice* getDevicePtr(const std::string& name) {
        auto it = std::find_if(devices.begin(), devices.end(),
            [&](const std::unique_ptr<SmartDevice>& d){ return d->getName() == name; });
        return (it == devices.end()) ? nullptr : it->get();
    }
};

#endif
