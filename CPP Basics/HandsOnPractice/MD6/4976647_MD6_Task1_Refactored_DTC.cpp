#include "4976647_MD6_Task1_Refactored_DTC.h"
#include <iostream>
using namespace std;

// ---------------- DTC IMPLEMENTATION ----------------
DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin("") {}

DTC::DTC(std::string code_, std::string description_, bool active_, int occurCount_,
         time_t lastOccurenceTime_, SeverityLevel severityLevel_, bool confirmed_,
         bool pending_, bool milOn_, std::string system_, std::string origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occurCount_),
      lastOccurrenceTime(lastOccurenceTime_), severityLevel(severityLevel_),
      confirmed(confirmed_), pending(pending_), milOn(milOn_),
      system(system_), origin(origin_) {}

DTC::DTC(const DTC &other) = default;

// Getters & Setters
std::string DTC::getCode() const { return code; }
void DTC::setCode(const std::string &cd) { code = cd; }

std::string DTC::getDescription() const { return description; }
void DTC::setDescription(const std::string &desc) { description = desc; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool act) { active = act; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

std::time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(std::time_t time) { lastOccurrenceTime = time; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { severityLevel = s; }

bool DTC::getConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool confirm) { confirmed = confirm; }

bool DTC::getPending() const { return pending; }
void DTC::setPending(bool pend) { pending = pend; }

bool DTC::getMilOn() const { return milOn; }
void DTC::setMilOn(bool milon) { milOn = milon; }

std::string DTC::getSystem() const { return system; }
void DTC::setSystem(const std::string &sys) { system = sys; }

std::string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(const std::string &orig) { origin = orig; }

void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { ++occurrenceCount; }

void DTC::toggleMIL() { milOn = !milOn; }

void DTC::markConfirmed() {
    confirmed = true;
    pending = false;
}

void DTC::printDTCInfo() const {
    cout << "Code: " << code << "\n"
         << "Description: " << description << "\n"
         << "Active: " << active << "\n"
         << "Occurrence Count: " << occurrenceCount << "\n"
         << "Last Occurrence Time: " << lastOccurrenceTime << "\n"
         << "Severity Level: " << severityLevel << "\n"
         << "Confirmed: " << confirmed << "\n"
         << "Pending: " << pending << "\n"
         << "MIL On: " << milOn << "\n"
         << "System: " << system << "\n"
         << "Origin: " << origin << "\n";
}

// ---------------- EngineDTC IMPLEMENTATION ----------------
EngineDTC::EngineDTC(std::string code_, std::string description_, bool active_, int occurCount_,
                     time_t lastOccurenceTime_, SeverityLevel severityLevel_, bool confirmed_,
                     bool pending_, bool milOn_, std::string system_, std::string origin_,
                     int rpmAtFault, float coolantTemp)
    : DTC(code_, description_, active_, occurCount_, lastOccurenceTime_,
          severityLevel_, confirmed_, pending_, milOn_, system_, origin_),
      m_rpmAtFault(rpmAtFault), m_coolantTemp(coolantTemp) {}

int EngineDTC::getRpmAtFault() const { return m_rpmAtFault; }
void EngineDTC::setRpmAtFault(int rpm) { m_rpmAtFault = rpm; }

float EngineDTC::getCoolantTemp() const { return m_coolantTemp; }
void EngineDTC::setCoolantTemp(float temp) { m_coolantTemp = temp; }

bool EngineDTC::isOverheated() const { return m_coolantTemp > 120.0f; }

void EngineDTC::printEngineDTCInfo() const {
    printDTCInfo();
    cout << "RPM at Fault: " << m_rpmAtFault << "\n"
         << "Coolant Temp: " << m_coolantTemp << "\n";
}
