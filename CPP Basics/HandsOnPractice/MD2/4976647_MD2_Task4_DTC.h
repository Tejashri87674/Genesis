#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>
#include <iostream>
#include <algorithm>

enum SeverityLevel {
    INFO = 0,
    WARN = 1,
    CRIT = 2
};

class DTC {
private:
    std::string code;
    std::string description;
    bool active;
    int occurrenceCount;
    std::time_t lastOccurrenceTime;
    SeverityLevel severityLevel;
    bool confirmed;
    bool pending;
    bool milOn;
    std::string system;
    std::string origin;

    static int dtcCount;                 
    const int MAX_SEVERITY = 2;          

public:
    
    DTC();
    DTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
        std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
        bool pending_, bool milOn_, const std::string& system_, const std::string& origin_);
    DTC(const DTC& other);
    ~DTC();
    static int getDTCCount();

    std::string getCode() const;
    void setCode(const std::string& c);

    std::string getDescription() const;
    void setDescription(const std::string& d);

    bool getActive() const;
    void setActive(bool state);

    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);

    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time_);

    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel s);

    void setSeverity(int level);
    void setSeverity(const std::string& name);

    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void markActive(bool state = true);

    void printDTCInfo() const;
    void printSummary() const;
};

#endif
