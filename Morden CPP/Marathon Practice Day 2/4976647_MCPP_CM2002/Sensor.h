#ifndef SENSOR_H
#define SENSOR_H
#include <iostream>
#include <string>
#include <vector>
#include <functional>
class Sensor {
private:
    std::string id;
    std::vector<std::function<void(const std::string&)>> listeners;
public:
    explicit Sensor(const std::string& id_) : id(id_) {}
    void addListener(std::function<void(const std::string&)> listener) {
        listeners.push_back(listener);
    }
    void triggerEvent(const std::string& message) {
        for (auto& listener : listeners) {
            listener(message);
        }}
    std::string getId() const {
        return id;}
};

#endif
