#include "4976647_MD3_Task2_Refactored_DTC.h"

int DTC::dtcCount = 0;

// Default constructor
DTC::DTC()
    : code(""), description(""), system(""), origin(""),
      active(false), confirmed(false), pending(false), milOn(false),
      occurrenceCount(0), lastOccurrenceTime(0), severityLevel(INFO) {
    ++dtcCount;
}

// Parameterized constructor
DTC::DTC(const std::string& c, const std::string& d, const std::string& sys,
         const std::string& org, bool act, bool conf, bool pend, bool mil,
         int occ, std::time_t last, SeverityLevel sev)
    : code(c), description(d), system(sys), origin(org),
      active(act), confirmed(conf), pending(pend), milOn(mil),
      occurrenceCount(occ), lastOccurrenceTime(last), severityLevel(sev) {
    ++dtcCount;
}

// Copy constructor
DTC::DTC(const DTC& other)
    : code(other.code), description(other.description), system(other.system),
      origin(other.origin), active(other.active), confirmed(other.confirmed),
      pending(other.pending), milOn(other.milOn),
      occurrenceCount(other.occurrenceCount),
      lastOccurrenceTime(other.lastOccurrenceTime),
      severityLevel(other.severityLevel) {
    ++dtcCount;
}

// Destructor
DTC::~DTC() { --dtcCount; }

// Static function
int DTC::getDTCCount() { return dtcCount; }

// ============= Operator Overloads =============

// Equality and inequality
bool DTC::operator==(const DTC& other) const {
    return code == other.code && system == other.system;
}
bool DTC::operator!=(const DTC& other) const { return !(*this == other); }

// Prefix increment
DTC& DTC::operator++() {
    ++occurrenceCount;
    return *this;
}

// Postfix increment
DTC DTC::operator++(int) {
    DTC temp = *this;
    ++(*this);
    return temp;
}

// Assignment
DTC& DTC::operator=(const DTC& other) {
    if (this != &other) {
        code = other.code;
        description = other.description;
        system = other.system;
        origin = other.origin;
        active = other.active;
        confirmed = other.confirmed;
        pending = other.pending;
        milOn = other.milOn;
        occurrenceCount = other.occurrenceCount;
        lastOccurrenceTime = other.lastOccurrenceTime;
        severityLevel = other.severityLevel;
    }
    return *this;
}

// Comparison operators
bool DTC::operator>(const DTC& other) const {
    return severityLevel > other.severityLevel;
}
bool DTC::operator<(const DTC& other) const {
    return severityLevel < other.severityLevel;
}

// Function call operator
void DTC::operator()() const {
    std::cout << "DTC [" << code << "] - " << description
              << " | System: " << system
              << " | MIL: " << (milOn ? "ON" : "OFF") << std::endl;
}

// Subscript operator
std::string DTC::operator[](const std::string& key) const {
    if (key == "code") return code;
    if (key == "description") return description;
    if (key == "system") return system;
    if (key == "origin") return origin;
    return "Invalid key";
}

// Logical NOT
bool DTC::operator!() const { return !active; }

// Stream output
std::ostream& operator<<(std::ostream& os, const DTC& dtc) {
    os << "Code: " << dtc.code
       << " | Desc: " << dtc.description
       << " | System: " << dtc.system
       << " | Severity: " << dtc.severityLevel
       << " | Active: " << (dtc.active ? "Yes" : "No")
       << " | Occurrences: " << dtc.occurrenceCount
       << " | MIL: " << (dtc.milOn ? "ON" : "OFF");
    return os;
}

// ============= Member and Friend Functions =============

void DTC::printSummary() const {
    std::cout << "Summary -> Code: " << code
              << ", System: " << system
              << ", Severity: " << severityLevel
              << ", Active: " << (active ? "Yes" : "No") << std::endl;
}

bool isSevere(const DTC& dtc) {
    return dtc.severityLevel == CRIT;
}

void resetDTC(DTC& dtc) {
    dtc.code = "";
    dtc.description = "";
    dtc.system = "";
    dtc.origin = "";
    dtc.active = false;
    dtc.confirmed = false;
    dtc.pending = false;
    dtc.milOn = false;
    dtc.occurrenceCount = 0;
    dtc.lastOccurrenceTime = 0;
    dtc.severityLevel = INFO;
}

void DTCDiagnostics::reportStatus(const DTC& dtc) const {
    std::cout << "[Report] " << dtc.code
              << " | Severity: " << dtc.severityLevel
              << " | MIL: " << (dtc.milOn ? "ON" : "OFF") << std::endl;
}
