#include "4976647_MD2_Task3_DTC.h"


int DTC::dtcCount = 0;


DTC::DTC()
    : DTC("UNKNOWN", "No Description", false, 0, std::time(nullptr), INFO, false, false, false, "N/A", "N/A") {}

DTC::DTC(const std::string& code_, const std::string& description_, bool active_, int occ,
         long lastTime, Severity sev, bool conf, bool pend, bool mil,
         const std::string& system_, const std::string& origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occ),
      lastOccurrenceTime(lastTime), severity(sev), confirmed(conf), pending(pend),
      milOn(mil), system(system_), origin(origin_)
{
    ++dtcCount;
}

DTC::DTC(const DTC& other)
    : DTC(other.code, other.description, other.active, other.occurrenceCount,
          other.lastOccurrenceTime, other.severity, other.confirmed, other.pending,
          other.milOn, other.system, other.origin)
{}

DTC::~DTC() { --dtcCount; }

int DTC::getDTCCount() { return dtcCount; }

void DTC::setCode(const std::string& c) { code = c; }
void DTC::setDescription(const std::string& d) { description = d; }
void DTC::setActive(bool state) { active = state; }
void DTC::markActive(bool state) { active = state; }
void DTC::setOccurrenceCount(int occ) { occurrenceCount = occ >= 0 ? occ : 0; }
void DTC::setLastOccurrenceTime(long time) { lastOccurrenceTime = time; }

void DTC::setSeverity(int level) {
    switch (level) {
        case 1: severity = WARN; break;
        case 2: severity = CRIT; break;
        default: severity = INFO; break;
    }
}

void DTC::setSeverity(const std::string& name) {
    std::string n = name;
    std::transform(n.begin(), n.end(), n.begin(), ::tolower);
    if (n == "warn" || n == "warning") severity = WARN;
    else if (n == "crit" || n == "critical") severity = CRIT;
    else severity = INFO;
}

std::string DTC::getCode() const { return code; }
std::string DTC::getSystem() const { return system; }
DTC::Severity DTC::getSeverity() const { return severity; }
bool DTC::isActive() const { return active; }

void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; }

void DTC::printDTCInfo() const {
    std::cout << "\n[ DTC INFO ]"
              << "\nCode: " << code
              << "\nDescription: " << description
              << "\nSystem: " << system
              << "\nOrigin: " << origin
              << "\nActive: " << (active ? "Yes" : "No")
              << "\nOccurrences: " << occurrenceCount
              << "\nSeverity: " << (severity == INFO ? "INFO" : severity == WARN ? "WARN" : "CRIT")
              << "\nConfirmed: " << (confirmed ? "Yes" : "No")
              << "\nMIL On: " << (milOn ? "Yes" : "No")
              << "\n";
}

void displayAllDTCs(DTC** array, int size) {
    std::cout << "\n=== Displaying All DTCs ===\n";
    for (int i = 0; i < size; ++i) {
        if (array[i]) array[i]->printDTCInfo();
    }
}
