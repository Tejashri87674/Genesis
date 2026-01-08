#include "4976647_MD3_Task4_Refactored_DTC.h"

// ============================
// DTC CLASS IMPLEMENTATION
// ============================

DTC::DTC() 
    : severityLevel(0), active(false), confirmed(false) {}

DTC::DTC(const string& code, const string& desc, int severity, bool act, bool conf,
         const string& sys, const string& org)
    : dtcCode(code), description(desc), severityLevel(severity),
      active(act), confirmed(conf), system(sys), origin(org) {}

int DTC::getSeverityLevel() const {
    return severityLevel;
}

bool DTC::isActive() const {
    return active;
}

bool DTC::isConfirmed() const {
    return confirmed;
}

void DTC::printDTCInfo() const {
    cout << "DTC Code: " << dtcCode << "\n"
         << "Description: " << description << "\n"
         << "Severity Level: " << severityLevel << "\n"
         << "Active: " << (active ? "Yes" : "No") << "\n"
         << "Confirmed: " << (confirmed ? "Yes" : "No") << "\n"
         << "System: " << system << "\n"
         << "Origin: " << origin << "\n"
         << "------------------------------" << endl;
}

// ============================
// DTCAnalyzer CLASS IMPLEMENTATION
// ============================

DTCAnalyzer::DTCAnalyzer(const string& id, const string& org)
    : analyzerID(id), organization(org), dtcCount(0) {
    for (int i = 0; i < 5; ++i)
        dtcList[i] = nullptr;
}

void DTCAnalyzer::addDTC(DTC* dtc) {
    if (dtc && dtcCount < 5) {
        dtcList[dtcCount++] = dtc;
    } else {
        cout << "Cannot add more DTCs. Capacity full or invalid pointer.\n";
    }
}

void DTCAnalyzer::reviewCriticalFaults() const {
    cout << "\n=== Critical Faults Review ===\n";
    bool found = false;
    for (int i = 0; i < dtcCount; ++i) {
        if (dtcList[i] && dtcList[i]->getSeverityLevel() == 2) {
            dtcList[i]->printDTCInfo();
            found = true;
        }
    }
    if (!found)
        cout << "No critical faults found.\n";
}

void DTCAnalyzer::reportSummary() const {
    cout << "\n=== Analyzer Summary ===\n"
         << "Analyzer ID: " << analyzerID << "\n"
         << "Organization: " << organization << "\n"
         << "Total DTCs Reviewed: " << dtcCount << "\n"
         << "==============================\n";
}
