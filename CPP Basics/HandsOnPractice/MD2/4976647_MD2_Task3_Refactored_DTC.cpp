#include "4976647_MD2_Task3_Refactored_DTC.h"

// Static counter initialization
int DTC::dtcCount = 0;

// --- Constructors ---
DTC::DTC()
    : DTC("UNKNOWN", "No Description", false, 0, std::time(nullptr), INFO, false, false, false, "N/A", "N/A") {}

DTC::DTC(const std::string& code_, const std::string& description_, bool active_, int occ,
         std::time_t lastTime, Severity sev, bool conf, bool pend, bool mil,
         const std::string& system_, const std::string& origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(std::max(0, occ)),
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

// --- Destructor ---
DTC::~DTC() { --dtcCount; }

// --- Severity Overloads ---
void DTC::setSeverity(int level) {
    severity = (level == WARN) ? WARN : (level == CRIT ? CRIT : INFO);
}

void DTC::setSeverity(const std::string& name) {
    std::string n = name;
    std::transform(n.begin(), n.end(), n.begin(), ::tolower);
    if (n == "warn" || n == "warning") severity = WARN;
    else if (n == "crit" || n == "critical") severity = CRIT;
    else severity = INFO;
}

// --- Methods ---
void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }

void DTC::printDTCInfo() const {
    std::cout << "\n[ DTC INFO ]\n"
              << "Code: " << code << "\n"
              << "Description: " << description << "\n"
              << "System: " << system << "\n"
              << "Origin: " << origin << "\n"
              << "Active: " << (active ? "Yes" : "No") << "\n"
              << "Occurrences: " << occurrenceCount << "\n"
              << "Severity: " << (severity == INFO ? "INFO" : severity == WARN ? "WARN" : "CRIT") << "\n"
              << "Confirmed: " << (confirmed ? "Yes" : "No") << "\n"
              << "MIL On: " << (milOn ? "Yes" : "No") << "\n";
}

// --- Global Helper ---
void displayAllDTCs(DTC** array, int size) {
    std::cout << "\n=== Displaying All DTCs ===\n";
    for (int i = 0; i < size; ++i) {
        if (array[i]) array[i]->printDTCInfo();
    }
}
