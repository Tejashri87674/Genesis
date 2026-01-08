#ifndef SENSORMANAGER_H
#define SENSORMANAGER_H
#include "Sensor.h"
#include <unordered_map>
#include <memory>
class SensorManager {
    private:
    std::unordered_map<std::string, std::shared_ptr<Sensor>> sensors;
    public:
    void registerSensor(const std::string& id) {
        sensors[id] = std::make_shared<Sensor>(id);}
    void registerListener(const std::string& sensorId, std::function<void(const std::string&)> listener) {
        auto it = sensors.find(sensorId);
        if (it != sensors.end()) {
            it->second->addListener(listener);
        } else {
            std::cerr << "[ERROR] Sensor not found: " << sensorId << std::endl;}}
void broadcast(const std::string& sensorId, const std::string& message) {
        auto it = sensors.find(sensorId);
        if (it != sensors.end()){
            it->second->triggerEvent(message);
        } else {
            std::cerr << "[ERROR] Cannot broadcast to unknown sensor: " << sensorId << std::endl; }}std::shared_ptr<Sensor> getSensor(const std::string& id) {
        return sensors[id];}};

#endif
