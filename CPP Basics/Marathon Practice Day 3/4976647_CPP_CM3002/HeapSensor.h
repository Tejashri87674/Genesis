#ifndef HEAPSENSOR_H
#define HEAPSENSOR_H

#include <iostream>

class HeapSensor {
private:
    int id;
    float voltageV;
    float temperatureC;
    bool active;
    static int totalInstances;

    static float clampValue(float value, float minVal, float maxVal);

public:
    
    static const float MIN_VOLTAGE;
    static const float MAX_VOLTAGE;
    static const float MIN_TEMPERATURE;
    static const float MAX_TEMPERATURE;

    HeapSensor();
    HeapSensor(int id_, float voltageV_, float temperatureC_, bool active_);
    ~HeapSensor();

    int getId() const;
    float getVoltageV() const;
    float getTemperatureC() const;
    bool isActive() const;
    static int getTotalInstances();

    void setId(int newId);
    void setVoltageV(float v);
    void setTemperatureC(float t);
    void setActive(bool a);

    void calibrate(float tempOffset);
    void calibrate(float tempScale, float tempOffset);
};

float computeMaxVoltage(const HeapSensor* arr[], int count);
void adjustTemperaturesToRange(HeapSensor* arr[], int count, float minAllowed, float maxAllowed);

#endif
