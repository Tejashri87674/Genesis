#include "HeapSensor.h"
int HeapSensor::totalInstances = 0;
const float HeapSensor::MIN_VOLTAGE = 0.0f;
const float HeapSensor::MAX_VOLTAGE = 5.0f;
const float HeapSensor::MIN_TEMPERATURE = -40.0f;
const float HeapSensor::MAX_TEMPERATURE = 125.0f;

float HeapSensor::clampValue(float value, float minVal, float maxVal) {
    if (value < minVal)
        return minVal;
    else if (value > maxVal)
        return maxVal;
    return value;
}

HeapSensor::HeapSensor() {
    id = -1;
    voltageV = 0.0f;
    temperatureC = 25.0f;
    active = false;
    ++totalInstances;
}

HeapSensor::HeapSensor(int id_, float voltageV_, float temperatureC_, bool active_) {
    id = id_;
    setVoltageV(voltageV_);
    setTemperatureC(temperatureC_);
    active = active_;
    ++totalInstances;
}

HeapSensor::~HeapSensor() {
    --totalInstances;
}

int HeapSensor::getId() const { return id; }
float HeapSensor::getVoltageV() const { return voltageV; }
float HeapSensor::getTemperatureC() const { return temperatureC; }
bool HeapSensor::isActive() const { return active; }
int HeapSensor::getTotalInstances() { return totalInstances; }


void HeapSensor::setId(int newId) {
    if (newId >= 0)
        id = newId;
}

void HeapSensor::setVoltageV(float v) {
    voltageV = clampValue(v, MIN_VOLTAGE, MAX_VOLTAGE);
}

void HeapSensor::setTemperatureC(float t) {
    temperatureC = clampValue(t, MIN_TEMPERATURE, MAX_TEMPERATURE);
}

void HeapSensor::setActive(bool a) {
    active = a;
}

void HeapSensor::calibrate(float tempOffset) {
    setTemperatureC(getTemperatureC() + tempOffset);
}

void HeapSensor::calibrate(float tempScale, float tempOffset) {
    setTemperatureC(getTemperatureC() * tempScale + tempOffset);
}

float computeMaxVoltage(const HeapSensor* arr[], int count) {
    float maxVolt = -1.0f;
    for (int i = 0; i < count; ++i) {
        if (arr[i] != 0 && arr[i]->getId() >= 0) {
            if (arr[i]->getVoltageV() > maxVolt)
                maxVolt = arr[i]->getVoltageV();
        }
    }
    return maxVolt;
}
void adjustTemperaturesToRange(HeapSensor* arr[], int count, float minAllowed, float maxAllowed) {
    for (int i = 0; i < count; ++i) {
        if (arr[i] != 0 && arr[i]->getId() >= 0) {
            float t = arr[i]->getTemperatureC();
            if (t < minAllowed)
                arr[i]->setTemperatureC(minAllowed);
            else if (t > maxAllowed)
                arr[i]->setTemperatureC(maxAllowed);
        }
    }
}
