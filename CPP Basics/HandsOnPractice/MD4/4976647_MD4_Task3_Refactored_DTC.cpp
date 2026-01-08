#include "4976647_MD4_Task3_Refactored_DTC.h"
using namespace std;

// ------------------- Base Class DTC -------------------
DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin("") {}

DTC::DTC(const string& code_, const string& description_, bool active_,
         int occurCount_, time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
         bool confirmed_, bool pending_, bool milOn_, const string& system_, const string& origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occurCount_),
      lastOccurrenceTime(lastOccurrenceTime_), severityLevel(severityLevel_),
      confirmed(confirmed_), pending(pending_), milOn(milOn_), system(system_), origin(origin_) {}

DTC::DTC(const DTC& other) = default;

// Getters/Setters
string DTC::getCode() const { return code; }
void DTC::setCode(const string& cd) { code = cd; }

string DTC::getDescription() const { return description; }
void DTC::setDescription(const string& desc) { description = desc; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool act) { active = act; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time) { lastOccurrenceTime = time; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { severityLevel = s; }

bool DTC::getConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool conf) { confirmed = conf; }

bool DTC::getPending() const { return pending; }
void DTC::setPending(bool pend) { pending = pend; }

bool DTC::getMilOn() const { return milOn; }
void DTC::setMilOn(bool mil) { milOn = mil; }

string DTC::getSystem() const { return system; }
void DTC::setSystem(const string& sys) { system = sys; }

string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(const string& org) { origin = org; }

// Functional methods
void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }

void DTC::printDTCInfo() const {
    cout << "Code: " << code << "\n"
         << "Description: " << description << "\n"
         << "Active: " << active << "\n"
         << "Occurrences: " << occurrenceCount << "\n"
         << "Time: " << lastOccurrenceTime << "\n"
         << "Severity: " << severityLevel << "\n"
         << "Confirmed: " << confirmed << "\n"
         << "Pending: " << pending << "\n"
         << "MIL On: " << milOn << "\n"
         << "System: " << system << "\n"
         << "Origin: " << origin << "\n";
}

// ------------------- Engine DTC -------------------
EngineDTC::EngineDTC(const string& code_, const string& description_, bool active_, int occurCount_,
                     time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
                     bool pending_, bool milOn_, const string& system_, const string& origin_,
                     int rpmAtFault_, float coolantTemp_)
    : DTC(code_, description_, active_, occurCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      rpmAtFault(rpmAtFault_), coolantTemp(coolantTemp_) {}

int EngineDTC::getRpmAtFault() const { return rpmAtFault; }
void EngineDTC::setRpmAtFault(int rpm) { rpmAtFault = rpm; }

float EngineDTC::getCoolantTemp() const { return coolantTemp; }
void EngineDTC::setCoolantTemp(float temp) { coolantTemp = temp; }

bool EngineDTC::isOverheated() const { return coolantTemp > 120.0f; }

void EngineDTC::printEngineDTCInfo() const {
    printDTCInfo();
    cout << "RPM at Fault: " << rpmAtFault << "\n"
         << "Coolant Temp: " << coolantTemp << " °C\n"
         << "Overheated: " << (isOverheated() ? "YES" : "NO") << "\n\n";
}

// ------------------- Brake DTC -------------------
BrakeDTC::BrakeDTC(const string& code_, const string& description_, bool active_, int occurCount_,
                   time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
                   bool pending_, bool milOn_, const string& system_, const string& origin_,
                   float brakePressure_, bool absEngaged_)
    : DTC(code_, description_, active_, occurCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      brakePressure(brakePressure_), absEngaged(absEngaged_) {}

float BrakeDTC::getBrakePressure() const { return brakePressure; }
void BrakeDTC::setBrakePressure(float bp) { brakePressure = bp; }
bool BrakeDTC::getAbsEngaged() const { return absEngaged; }
void BrakeDTC::setAbsEngaged(bool ab) { absEngaged = ab; }

bool BrakeDTC::isABSFailure() const { return !absEngaged; }

void BrakeDTC::printBrakeDTCInfo() const {
    printDTCInfo();
    cout << "Brake Pressure: " << brakePressure << " bar\n"
         << "ABS Engaged: " << absEngaged << "\n"
         << "ABS Failure: " << (isABSFailure() ? "YES" : "NO") << "\n\n";
}

// ------------------- ADAS DTC -------------------
ADASDTC::ADASDTC(const string& code_, const string& description_, bool active_, int occurCount_,
                 time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
                 bool pending_, bool milOn_, const string& system_, const string& origin_,
                 const string& sensorType_, float confidenceScore_)
    : DTC(code_, description_, active_, occurCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      sensorType(sensorType_), confidenceScore(confidenceScore_) {}

string ADASDTC::getSensorType() const { return sensorType; }
void ADASDTC::setSensorType(const string& type) { sensorType = type; }
float ADASDTC::getConfidenceScore() const { return confidenceScore; }
void ADASDTC::setConfidenceScore(float score) { confidenceScore = score; }
bool ADASDTC::isSensorFaultLikely() const { return confidenceScore < 0.7f; }

void ADASDTC::printADASDTCInfo() const {
    printDTCInfo();
    cout << "Sensor Type: " << sensorType << "\n"
         << "Confidence Score: " << confidenceScore << "\n"
         << "Sensor Fault Likely: " << (isSensorFaultLikely() ? "YES" : "NO") << "\n\n";
}
