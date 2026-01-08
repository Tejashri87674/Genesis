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
    long lastOccurrenceTime;
    Severity severity;
    bool confirmed;
    bool pending;
    bool milOn;
    std::string system;
    std::string origin;

    static int dtcCount; 

public:
    
    DTC();
    DTC(const std::string& code_, const std::string& description_, bool active_, int occ,
        long lastTime, Severity sev, bool conf, bool pend, bool mil,
        const std::string& system_, const std::string& origin_);
    DTC(const DTC& other);

    ~DTC();

    static int getDTCCount();

    void setCode(const std::string& c);
    void setDescription(const std::string& d);
    void setActive(bool state);
    void markActive(bool state = true);
    void setOccurrenceCount(int occ);
    void setLastOccurrenceTime(long time);
    void setSeverity(int level);
    void setSeverity(const std::string& name);

    std::string getCode() const;
    std::string getSystem() const;
    Severity getSeverity() const;
    bool isActive() const;

    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

void displayAllDTCs(DTC** array, int size);

#endif
