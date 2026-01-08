#include "4976647_MD4_Task2_Refactored_DTC.h"
#include <iostream>
using namespace std;

// -------------------- DTC Implementation --------------------
DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin("") {}

DTC::DTC(string code_, string description_, bool active_, int occurCount_,
         time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
         bool confirmed_, bool pending_, bool milOn_,
         string system_, string origin_)
    : code(code_), description(description_), active(active_),
      occurrenceCount(occurCount_), lastOccurrenceTime(lastOccurrenceTime_),
      severityLevel(severityLevel_), confirmed(confirmed_), pending(pending_),
      milOn(milOn_), system(system_), origin(origin_) {}

DTC::DTC(const DTC& other) = default;

string DTC::getCode() const { return code; }
void DTC::setCode(const string& cd) { code = cd; }

string DTC::getDescription() const { return description; }
void DTC::setDescription(const string& desc) { description = desc; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool isActive) { active = isActive; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time) { lastOccurrenceTime = time; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel level) { severityLevel = level; }

bool DTC::getConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool isConfirmed) { confirmed = isConfirmed; }

bool DTC::getPending() const { return pending; }
void DTC::setPending(bool isPending) { pending = isPending; }

bool DTC::getMilOn() const { return milOn; }
void DTC::setMilOn(bool isMilOn) { milOn = isMilOn; }

string DTC::getSystem() const { return system; }
void DTC::setSystem(const string& sys) { system = sys; }

string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(const string& org) { origin = org; }

void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }

void DTC::printDTCInfo() const {
    cout << "\n--- DTC Information ---\n";
    cout << "Code: " << code << "\nDescription: " << description
         << "\nActive: " << (active ? "Yes" : "No")
         << "\nOccurrences: " << occurrenceCount
         << "\nLast Time: " << lastOccurrenceTime
         << "\nSeverity: " << severityLevel
         << "\nConfirmed: " << (confirmed ? "Yes" : "No")
         << "\nPending: " << (pending ? "Yes" : "No")
         << "\nMIL On: " << (milOn ? "Yes" : "No")
         << "\nSystem: " << system
         << "\nOrigin: " << origin << "\n";
}

// -------------------- EngineDTC Implementation --------------------
EngineDTC::EngineDTC(int rpmAtFault_, float coolantTemp_)
    : rpmAtFault(rpmAtFault_), coolantTemp(coolantTemp_) {}

int EngineDTC::getRpmAtFault() const { return rpmAtFault; }
void EngineDTC::setRpmAtFault(int rpm) { rpmAtFault = rpm; }

float EngineDTC::getCoolantTemp() const { return coolantTemp; }
void EngineDTC::setCoolantTemp(float temp) { coolantTemp = temp; }

bool EngineDTC::isOverheated() const { return coolantTemp > 120.0f; }

void EngineDTC::printEngineDTCInfo() const {
    cout << "\n--- Engine Diagnostic Data ---\n";
    cout << "RPM at Fault: " << rpmAtFault << "\n";
    cout << "Coolant Temperature: " << coolantTemp << " °C\n";
    cout << "Overheated: " << (isOverheated() ? "Yes" : "No") << "\n";
}

// -------------------- EnvironmentalData Implementation --------------------
EnvironmentalData::EnvironmentalData(float ambientTemp_, float altitude_, float humidity_)
    : ambientTemperature(ambientTemp_), altitude(altitude_), humidity(humidity_) {}

float EnvironmentalData::getAmbientTemp() const { return ambientTemperature; }
void EnvironmentalData::setAmbientTemp(float temp) { ambientTemperature = temp; }

float EnvironmentalData::getAltitude() const { return altitude; }
void EnvironmentalData::setAltitude(float alt) { altitude = alt; }

float EnvironmentalData::getHumidity() const { return humidity; }
void EnvironmentalData::setHumidity(float hum) { humidity = hum; }

void EnvironmentalData::printEnvironmentData() const {
    cout << "\n--- Environmental Data ---\n";
    cout << "Ambient Temp: " << ambientTemperature << " °C\n";
    cout << "Altitude: " << altitude << " m\n";
    cout << "Humidity: " << humidity << " %\n";
}

// -------------------- FullEngineDTC Implementation --------------------
FullEngineDTC::FullEngineDTC(int rpmAtFault_, float coolantTemp_, float ambientTemp_,
                             float altitude_, float humidity_, string testNote_)
    : EngineDTC(rpmAtFault_, coolantTemp_),
      EnvironmentalData(ambientTemp_, altitude_, humidity_),
      testConditionNote(testNote_) {}

string FullEngineDTC::getTestConditionNote() const { return testConditionNote; }
void FullEngineDTC::setTestConditionNote(const string& note) { testConditionNote = note; }

void FullEngineDTC::printFullDTCReport() const {
    printEngineDTCInfo();
    printEnvironmentData();
    cout << "\nTest Condition Note: " << testConditionNote << "\n";
}
