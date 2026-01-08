#include "4976647_MD1_Task4_Refactored_SafetyFeature.h"
#include <iostream>

// ----- SafetyFeature -----
SafetyFeature::SafetyFeature(const std::string& featureName_, bool isEnabled_)
    : featureName(featureName_), isEnabled(isEnabled_) {}

void SafetyFeature::activate() {
    std::cout << "Activating generic safety feature: " << featureName << "\n";
}

// ----- Airbag -----
Airbag::Airbag(const std::string& featureName_, bool isEnabled_, int deploymentThreshold_)
    : SafetyFeature(featureName_, isEnabled_), deploymentThreshold(deploymentThreshold_) {}

void Airbag::activate() {
    if (isEnabled)
        std::cout << "Activating Airbag (" << featureName 
                  << ") with deployment threshold: " << deploymentThreshold << " km/h\n";
    else
        std::cout << "Airbag (" << featureName << ") is disabled.\n";
}

// ----- ABS -----
ABS::ABS(const std::string& featureName_, bool isEnabled_, double wheelSpeedSensorAccuracy_)
    : SafetyFeature(featureName_, isEnabled_), wheelSpeedSensorAccuracy(wheelSpeedSensorAccuracy_) {}

void ABS::activate() {
    if (isEnabled)
        std::cout << "Activating ABS (" << featureName 
                  << ") with wheel speed sensor accuracy: " << wheelSpeedSensorAccuracy << "%\n";
    else
        std::cout << "ABS (" << featureName << ") is disabled.\n";
}
