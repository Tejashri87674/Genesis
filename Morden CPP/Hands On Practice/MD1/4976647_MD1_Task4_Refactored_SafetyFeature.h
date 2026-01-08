#ifndef SAFETYFEATURE_H
#define SAFETYFEATURE_H

#include <iostream>
#include <string>

class SafetyFeature {
protected:
    std::string featureName;
    bool isEnabled;

public:
    SafetyFeature() = default;
    explicit SafetyFeature(const std::string& featureName_, bool isEnabled_);
    
    SafetyFeature(const SafetyFeature&) = delete;            // Prevent copying
    SafetyFeature& operator=(const SafetyFeature&) = delete; // Prevent assignment
    
    virtual ~SafetyFeature() = default;

    virtual void activate();
};

// ---------------- Airbag ----------------
class Airbag final : public SafetyFeature {
    int deploymentThreshold;

public:
    Airbag(const std::string& featureName_, bool isEnabled_, int deploymentThreshold_);
    void activate() override;
};

// ---------------- ABS ----------------
class ABS final : public SafetyFeature {
    double wheelSpeedSensorAccuracy;

public:
    ABS(const std::string& featureName_, bool isEnabled_, double wheelSpeedSensorAccuracy_);
    void activate() override final;
};

#endif // SAFETYFEATURE_H
