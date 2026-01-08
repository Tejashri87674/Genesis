#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>
using namespace std;

class DTC {
private:
    string dtcCode;
    string description;
    int severityLevel;      // 1 = INFO, 2 = CRIT, etc.
    bool active;
    bool confirmed;
    string system;
    string origin;

public:
    DTC();
    DTC(const string& code, const string& desc, int severity, bool act, bool conf,
        const string& sys, const string& org);

    int getSeverityLevel() const;
    bool isActive() const;
    bool isConfirmed() const;

    void printDTCInfo() const;
};

// ===================================================
// DTCAnalyzer Class (Aggregation with DTC)
// ===================================================

class DTCAnalyzer {
private:
    string analyzerID;
    string organization;
    DTC* dtcList[5];
    int dtcCount;

public:
    DTCAnalyzer(const string& id, const string& org);

    void addDTC(DTC* dtc);
    void reviewCriticalFaults() const;
    void reportSummary() const;
};

#endif
