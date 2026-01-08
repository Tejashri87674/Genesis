#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>
using namespace std;

enum SeverityLevel { INFO = 0, WARN = 1, CRIT = 2 };

class DTC {
private:
    string m_code;
    string m_description;
    SeverityLevel m_severity;
    bool m_active;
    bool m_confirmed;
    string m_system;
    string m_origin;

public:
    DTC();
    DTC(string c, string d, SeverityLevel s, bool a, bool conf, string sys, string org);

    void setCode(string c);
    void setDescription(string d);
    void setSeverity(SeverityLevel s);
    void setActive(bool a);
    void setConfirmed(bool c);
    void setSystem(string s);
    void setOrigin(string o);

    string getCode() const;
    string getDescription() const;
    SeverityLevel getSeverity() const;
    bool isActive() const;
    bool isConfirmed() const;
    string getSystem() const;
    string getOrigin() const;

    void printDTCInfo() const;
};

class DTCAnalyzer {
private:
    string m_analyzerID;
    string m_organization;
    DTC* dtcList[5];
    int m_dtcCount;

public:
    DTCAnalyzer(string id, string org);
    void addDTC(DTC* dtc);
    void reviewCriticalFaults() const;
    void reportSummary() const;
};

#endif
