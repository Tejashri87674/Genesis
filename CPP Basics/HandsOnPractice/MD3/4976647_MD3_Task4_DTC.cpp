#include "4976647_MD3_Task4_DTC.h"
using namespace std;


DTC::DTC() {
    m_code = "";
    m_description = "";
    m_severity = INFO;
    m_active = false;
    m_confirmed = false;
    m_system = "";
    m_origin = "";
}

DTC::DTC(string c, string d, SeverityLevel s, bool a, bool conf, string sys, string org) {
    m_code = c;
    m_description = d;
    m_severity = s;
    m_active = a;
    m_confirmed = conf;
    m_system = sys;
    m_origin = org;
}

void DTC::setCode(string c) { m_code = c; }
void DTC::setDescription(string d) { m_description = d; }
void DTC::setSeverity(SeverityLevel s) { m_severity = s; }
void DTC::setActive(bool a) { m_active = a; }
void DTC::setConfirmed(bool c) { m_confirmed = c; }
void DTC::setSystem(string s) { m_system = s; }
void DTC::setOrigin(string o) { m_origin = o; }

string DTC::getCode() const { return m_code; }
string DTC::getDescription() const { return m_description; }
SeverityLevel DTC::getSeverity() const { return m_severity; }
bool DTC::isActive() const { return m_active; }
bool DTC::isConfirmed() const { return m_confirmed; }
string DTC::getSystem() const { return m_system; }
string DTC::getOrigin() const { return m_origin; }

void DTC::printDTCInfo() const {
    cout << "Code: " << m_code << endl;
    cout << "Description: " << m_description << endl;
    cout << "Severity: ";
    if (m_severity == INFO)
        cout << "INFO";
    else if (m_severity == WARN)
        cout << "WARN";
    else
        cout << "CRIT";
    cout << endl;
    cout << "Active: " << (m_active ? "Yes" : "No") << endl;
    cout << "Confirmed: " << (m_confirmed ? "Yes" : "No") << endl;
    cout << "System: " << m_system << endl;
    cout << "Origin: " << m_origin << endl;
}

DTCAnalyzer::DTCAnalyzer(string id, string org) {
    m_analyzerID = id;
    m_organization = org;
    m_dtcCount = 0;
    for (int i = 0; i < 5; i++)
        dtcList[i] = NULL;
}

void DTCAnalyzer::addDTC(DTC* dtc) {
    if (m_dtcCount < 5) {
        dtcList[m_dtcCount] = dtc;
        m_dtcCount++;
    } else {
        cout << "Analyzer capacity full! Cannot add more DTCs.\n";
    }
}

void DTCAnalyzer::reviewCriticalFaults() const {
    cout << "\n--- Critical Faults Review ---\n";
    for (int i = 0; i < m_dtcCount; i++) {
        if (dtcList[i] != NULL && dtcList[i]->getSeverity() == CRIT) {
            dtcList[i]->printDTCInfo();
            cout << endl;
        }
    }
}

void DTCAnalyzer::reportSummary() const {
    cout << "\n=== Analyzer Summary ===\n";
    cout << "Analyzer ID: " << m_analyzerID << endl;
    cout << "Organization: " << m_organization << endl;
    cout << "Total DTCs Reviewed: " << m_dtcCount << endl;
}
