#include "4976647_MD2_Task4_Refactored_DTC.h"
#include <iostream>

int DTC::dtcCount = 0;

// Default constructor
DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin(""),
      MAX_SEVERITY(2) {
    ++dtcCount;
}

// Parameterized constructor
DTC::DTC(const std::string& c, const std::string& d, bool act, int occ, std::time_t time,
         SeverityLevel sev, bool conf, bool pend, bool mil, const std::string& sys, const std::string& org)
    : code(c), description(d), active(act), occurrenceCount(occ),
      lastOccurrenceTime(time), severityLevel(sev), confirmed(conf),
      pending(pend), milOn(mil), system(sys), origin(org),
      MAX_SEVERITY(2) {
    ++dtcCount;
}

// Copy constructor
DTC::DTC(const DTC& other)
    : code(other.code), description(other.description), active(other.active),
      occurrenceCount(other.occurrenceCount), lastOccurrenceTime(other.lastOccurrenceTime),
      severityLevel(other.severityLevel), confirmed(other.confirmed), pending(other.pending),
      milOn(other.milOn), system(other.system), origin(other.origin),
      MAX_SEVERITY(2) {
    ++dtcCount;
}

// Destructor
DTC::~DTC() {
    --dtcCount;
}

// Static function
int DTC::getDTCCount() {
    return dtcCount;
}

// Setters
void DTC::setCode(const std::string& c) { code = c; }
void DTC::setDescription(const std::string& d) { description = d; }
void DTC::setActive(bool act) { active = act; }
void DTC::setOccurrenceCount(int occ) { occurrenceCount = occ > 0 ? occ : 0; }
void DTC::setLastOccurrenceTime(std::time_t t) { lastOccurrenceTime = t; }

void DTC::setSeverityLevel(SeverityLevel s) {
    if (s > CRIT) severityLevel = INFO;
    else severityLevel = s;
}

// Overloaded severity setters
void DTC::setSeverity(int level) {
    if (level < 0 || level > MAX_SEVERITY)
        severityLevel = INFO;
    else
        severityLevel = static_cast<SeverityLevel>(level);
}

void DTC::setSeverity(const std::string& name) {
    if (name == "INFO" || name == "info") severityLevel = INFO;
    else if (name == "WARN" || name == "warn") severityLevel = WARN;
    else if (name == "CRIT" || name == "crit") severityLevel = CRIT;
    else severityLevel = INFO;
}

// Functional
void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }
void DTC::markActive(bool state) { active = state; }

// Getters
std::string DTC::getCode() const { return code; }
std::string DTC::getDescription() const { return description; }
bool DTC::getActive() const { return active; }
int DTC::getOccurrenceCount() const { return occurrenceCount; }
std::time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }

// Display
void DTC::printDTCInfo() const {
    std::cout << "Code: " << code
              << " | Description: " << description
              << " | Severity: " << severityLevel
              << " | Active: " << (active ? "Yes" : "No")
              << " | Occurrences: " << occurrenceCount
              << " | MIL: " << (milOn ? "On" : "Off") << std::endl;
}

void DTC::printSummary() const {
    std::cout << "[SUMMARY] " << code << " | "
              << "Severity: " << severityLevel << " | "
              << (active ? "Active" : "Inactive") << std::endl;
}
