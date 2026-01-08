#include "4976647_MD3_Task3_Refactored_DTC.h"
using namespace std;

int DTC::dtcCount = 0;

// -----------------------------------------------------------
// DTC CLASS IMPLEMENTATION
// -----------------------------------------------------------
DTC::DTC()
    : code("N/A"), description("N/A"), severity(INFO),
      active(false), confirmed(false), system("Unknown"), origin("Unknown") {
    ++dtcCount;
}

DTC::DTC(const string& c, const string& d, SeverityLevel s,
         bool act, bool conf, const string& sys, const string& org)
    : code(c), description(d), severity(s),
      active(act), confirmed(conf), system(sys), origin(org) {
    ++dtcCount;
}

// Setters
void DTC::setCode(const string& c) { code = c; }
void DTC::setDescription(const string& d) { description = d; }
void DTC::setSeverity(SeverityLevel s) { severity = s; }
void DTC::setActive(bool a) { active = a; }
void DTC::setConfirmed(bool c) { confirmed = c; }
void DTC::setSystem(const string& s) { system = s; }
void DTC::setOrigin(const string& o) { origin = o; }

// Getters
string DTC::getCode() const { return code; }
string DTC::getDescription() const { return description; }
SeverityLevel DTC::getSeverity() const { return severity; }
bool DTC::isActive() const { return active; }
bool DTC::isConfirmed() const { return confirmed; }
string DTC::getSystem() const { return system; }
string DTC::getOrigin() const { return origin; }

// Utility
void DTC::printDTCInfo() const {
    cout << "Code: " << code
         << "\nDescription: " << description
         << "\nSeverity: " << (severity == CRIT ? "CRIT" : (severity == WARN ? "WARN" : "INFO"))
         << "\nActive: " << (active ? "Yes" : "No")
         << "\nConfirmed: " << (confirmed ? "Yes" : "No")
         << "\nSystem: " << system
         << "\nOrigin: " << origin << endl;
}

int DTC::getDTCCount() { return dtcCount; }

// -----------------------------------------------------------
// DiagnosticSession IMPLEMENTATION
// -----------------------------------------------------------
DiagnosticSession::DiagnosticSession(const string& tech, const string& id)
    : technicianName(tech), sessionID(id), dtcCount(0), confirmedCount(0) {}

void DiagnosticSession::logDTC(const DTC& dtc) {
    if (dtcCount >= 5) {
        cout << "⚠️ Session full — cannot log more DTCs.\n";
        return;
    }

    DTC temp = dtc;
    if (temp.getSeverity() == CRIT)  // Auto activate critical faults
        temp.setActive(true);

    dtcs[dtcCount++] = temp;
    if (temp.isConfirmed())
        ++confirmedCount;
}

void DiagnosticSession::summarizeSession() const {
    cout << "\n========== Diagnostic Session Report ==========\n";
    cout << "Technician: " << technicianName
         << "\nSession ID: " << sessionID
         << "\nTotal DTCs Logged: " << dtcCount
         << "\nConfirmed Faults: " << confirmedCount << "\n\n";

    for (int i = 0; i < dtcCount; ++i) {
        cout << "----- DTC #" << (i + 1) << " -----\n";
        dtcs[i].printDTCInfo();
        cout << endl;
    }
}
