#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>

// -----------------------------------------------------------
// ENUM: Severity Levels
// -----------------------------------------------------------
enum SeverityLevel { INFO = 0, WARN = 1, CRIT = 2 };

// -----------------------------------------------------------
// CLASS: DTC (Diagnostic Trouble Code)
// -----------------------------------------------------------
class DTC {
private:
    std::string code;
    std::string description;
    SeverityLevel severity;
    bool active;
    bool confirmed;
    std::string system;
    std::string origin;

    static int dtcCount;   // total DTC objects created

public:
    // Constructors
    DTC();
    DTC(const std::string& c, const std::string& d, SeverityLevel s,
        bool act, bool conf, const std::string& sys, const std::string& org);

    // Setters (using const references for efficiency)
    void setCode(const std::string& c);
    void setDescription(const std::string& d);
    void setSeverity(SeverityLevel s);
    void setActive(bool a);
    void setConfirmed(bool c);
    void setSystem(const std::string& s);
    void setOrigin(const std::string& o);

    // Getters (marked const for safety)
    std::string getCode() const;
    std::string getDescription() const;
    SeverityLevel getSeverity() const;
    bool isActive() const;
    bool isConfirmed() const;
    std::string getSystem() const;
    std::string getOrigin() const;

    // Utility
    void printDTCInfo() const;
    static int getDTCCount();
};

// -----------------------------------------------------------
// CLASS: DiagnosticSession (uses composition of DTC)
// -----------------------------------------------------------
class DiagnosticSession {
private:
    std::string technicianName;
    std::string sessionID;
    DTC dtcs[5];
    int dtcCount;
    int confirmedCount;

public:
    DiagnosticSession(const std::string& tech, const std::string& id);

    void logDTC(const DTC& dtc);
    void summarizeSession() const;
};

#endif
