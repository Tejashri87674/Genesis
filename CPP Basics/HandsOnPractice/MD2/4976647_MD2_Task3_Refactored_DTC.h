#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>
#include <ctime>
#include <algorithm>

class DTC {
public:
    enum Severity { INFO = 0, WARN = 1, CRIT = 2 };

private:
    std::string code;
    std::string description;
    bool active;
    int occurrenceCount;
    std::time_t lastOccurrenceTime;
    Severity severity;
    bool confirmed;
    bool pending;
    bool milOn;
    std::string system;
    std::string origin;

    static int dtcCount; // Tracks live instances

public:
    // Constructor delegation
    DTC();
    DTC(const std::string& code_, const std::string& description_, bool active_, int occ,
        std::time_t lastTime, Severity sev, bool conf, bool pend, bool mil,
        const std::string& system_, const std::string& origin_);
    DTC(const DTC& other);

    // Destructor
    ~DTC();

    // Static counter
    static int getDTCCount() { return dtcCount; }

    // Getters / Setters
    void setCode(const std::string& c) { code = c; }
    void setDescription(const std::string& d) { description = d; }
    void setActive(bool state) { active = state; }
    void markActive(bool state = true) { active = state; }
    void setOccurrenceCount(int occ) { occurrenceCount = std::max(0, occ); }
    void setLastOccurrenceTime(std::time_t t) { lastOccurrenceTime = t; }

    void setSeverity(int level);
    void setSeverity(const std::string& name);

    std::string getCode() const { return code; }
    std::string getSystem() const { return system; }
    Severity getSeverity() const { return severity; }
    bool isActive() const { return active; }

    // Functional methods
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

// Global helper
void displayAllDTCs(DTC** array, int size);

#endif
