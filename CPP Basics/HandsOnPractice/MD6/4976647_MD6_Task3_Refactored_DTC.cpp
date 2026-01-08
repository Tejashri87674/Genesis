#include "4976647_MD6_Task3_Refactored_DTC.h"
#include <iostream>

//----------------------------------------
// DTC IMPLEMENTATION
//----------------------------------------
DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin("") {}

DTC::DTC(const std::string& code_, const std::string& description_, bool active_,
         int occurCount_, std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
         bool confirmed_, bool pending_, bool milOn_, const std::string& system_,
         const std::string& origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occurCount_),
      lastOccurrenceTime(lastOccurrenceTime_), severityLevel(severityLevel_),
      confirmed(confirmed_), pending(pending_), milOn(milOn_),
      system(system_), origin(origin_) {}

DTC::DTC(const DTC& other) = default;

// Getters and Setters
std::string DTC::getCode() const { return code; }
void DTC::setCode(const std::string& cd) { code = cd; }

std::string DTC::getDescription() const { return description; }
void DTC::setDescription(const std::string& desc) { description = desc; }

bool DTC::isActive() const { return active; }
void DTC::setActive(bool value) { active = value; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

std::time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(std::time_t time) { lastOccurrenceTime = time; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel level) { severityLevel = level; }

bool DTC::isConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool confirm) { confirmed = confirm; }

bool DTC::isPending() const { return pending; }
void DTC::setPending(bool pend) { pending = pend; }

bool DTC::isMILOn() const { return milOn; }
void DTC::setMILOn(bool milState) { milOn = milState; }

std::string DTC::getSystem() const { return system; }
void DTC::setSystem(const std::string& sys) { system = sys; }

std::string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(const std::string& org) { origin = org; }

// Functional Methods
void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }

void DTC::printDTCInfo() const {
    std::cout << "\n[DTC INFO]\n"
              << "Code: " << code << "\n"
              << "Description: " << description << "\n"
              << "Severity: " << (severityLevel == INFO ? "INFO" :
                                severityLevel == WARN ? "WARN" : "CRIT") << "\n"
              << "Active: " << (active ? "Yes" : "No") << "\n"
              << "Confirmed: " << (confirmed ? "Yes" : "No") << "\n"
              << "Pending: " << (pending ? "Yes" : "No") << "\n"
              << "MIL: " << (milOn ? "On" : "Off") << "\n"
              << "Occurrences: " << occurrenceCount << "\n"
              << "System: " << system << "\n"
              << "Origin: " << origin << "\n";
}

//----------------------------------------
// EngineDTC
//----------------------------------------
EngineDTC::EngineDTC(const std::string& code_, const std::string& description_, bool active_,
                     int occurCount_, std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
                     bool confirmed_, bool pending_, bool milOn_, const std::string& system_,
                     const std::string& origin_, int rpmAtFault_, float coolantTemp_)
    : DTC(code_, description_, active_, occurCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      rpmAtFault(rpmAtFault_), coolantTemp(coolantTemp_) {
    validate();
}

void EngineDTC::validate() const {
    if (coolantTemp > 130.0f)
        throw OverheatRiskException("Coolant temperature exceeds safe limit!");
}

void EngineDTC::printEngineDTCInfo() const {
    printDTCInfo();
    std::cout << "RPM at Fault: " << rpmAtFault << "\n"
              << "Coolant Temp: " << coolantTemp << "\n";
}

int EngineDTC::getRpmAtFault() const { return rpmAtFault; }
void EngineDTC::setRpmAtFault(int rpm) { rpmAtFault = rpm; }

float EngineDTC::getCoolantTemp() const { return coolantTemp; }
void EngineDTC::setCoolantTemp(float temp) { coolantTemp = temp; }

bool EngineDTC::isOverheated() const { return coolantTemp > 120.0f; }

//----------------------------------------
// BrakeDTC
//----------------------------------------
BrakeDTC::BrakeDTC(const std::string& code_, const std::string& description_, bool active_,
                   int occurCount_, std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
                   bool confirmed_, bool pending_, bool milOn_, const std::string& system_,
                   const std::string& origin_, float brakePressure_, bool absEngaged_)
    : DTC(code_, description_, active_, occurCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      brakePressure(brakePressure_), absEngaged(absEngaged_) {
    validate();
}

void BrakeDTC::validate() const {
    if (brakePressure < 0.5f)
        throw LowBrakePressureException("Brake pressure too low for safe operation!");
}

void BrakeDTC::printBrakeDTCInfo() const {
    printDTCInfo();
    std::cout << "Brake Pressure: " << brakePressure << "\n"
              << "ABS Engaged: " << (absEngaged ? "Yes" : "No") << "\n";
}

float BrakeDTC::getBrakePressure() const { return brakePressure; }
void BrakeDTC::setBrakePressure(float pressure) { brakePressure = pressure; }

bool BrakeDTC::isABSEngaged() const { return absEngaged; }
void BrakeDTC::setABSEngaged(bool engaged) { absEngaged = engaged; }

bool BrakeDTC::isABSFailure() const { return !absEngaged; }

//----------------------------------------
// ADASDTC
//----------------------------------------
ADASDTC::ADASDTC(const std::string& code_, const std::string& description_, bool active_,
                 int occurCount_, std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
                 bool confirmed_, bool pending_, bool milOn_, const std::string& system_,
                 const std::string& origin_, const std::string& sensorType_, float confidenceScore_)
    : DTC(code_, description_, active_, occurCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      sensorType(sensorType_), confidenceScore(confidenceScore_) {
    validate();
}

void ADASDTC::validate() const {
    if (confidenceScore < 0.0f || confidenceScore > 1.0f)
        throw SensorConfidenceException("Sensor confidence score must be between 0.0 and 1.0!");
}

void ADASDTC::printADASDTCInfo() const {
    printDTCInfo();
    std::cout << "Sensor Type: " << sensorType << "\n"
              << "Confidence Score: " << confidenceScore << "\n";
}

std::string ADASDTC::getSensorType() const { return sensorType; }
void ADASDTC::setSensorType(const std::string& type) { sensorType = type; }

float ADASDTC::getConfidenceScore() const { return confidenceScore; }
void ADASDTC::setConfidenceScore(float score) { confidenceScore = score; }

bool ADASDTC::isSensorFaultLikely() const { return confidenceScore < 0.5f; }
