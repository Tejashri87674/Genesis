#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>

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
    const int MAX_SEVERITY; 

public:
  
    DTC();
    DTC(const std::string& c, const std::string& d, bool act, int occ, std::time_t time,
        SeverityLevel sev, bool conf, bool pend, bool mil, const std::string& sys, const std::string& org);
    DTC(const DTC& other);

    ~DTC();

    static int getDTCCount();

    void setCode(const std::string& c);
    void setDescription(const std::string& d);
    void setActive(bool act);
    void setOccurrenceCount(int occ);
    void setLastOccurrenceTime(std::time_t t);
    void setSeverityLevel(SeverityLevel s);
    void setSeverity(int level);
    void setSeverity(const std::string& name);

    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void markActive(bool state = true);

    std::string getCode() const;
    std::string getDescription() const;
    bool getActive() const;
    int getOccurrenceCount() const;
    std::time_t getLastOccurrenceTime() const;
    SeverityLevel getSeverityLevel() const;

    void printDTCInfo() const;
    void printSummary() const;
};

#endif
