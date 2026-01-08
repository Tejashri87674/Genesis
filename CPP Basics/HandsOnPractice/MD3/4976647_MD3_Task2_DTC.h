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
    std::string m_code;
    std::string m_description;
    bool m_active;
    int m_occurrenceCount;
    std::time_t m_lastOccurrenceTime;
    SeverityLevel m_severityLevel;
    bool m_confirmed;
    bool m_pending;
    bool m_milOn;
    std::string m_system;
    std::string m_origin;

    static int s_dtcCount;
    const int MAX_SEVERITY = 2;

public:
    DTC();
    DTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
        std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
        bool pending_, bool milOn_, const std::string& system_, const std::string& origin_);
    DTC(const DTC& other);
    ~DTC();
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
    void markActive(bool state = true);
    void markConfirmed();

    void printDTCInfo() const;
    void printSummary() const;

    static int getDTCCount();
     
    friend bool isSevere(const DTC& dtc);
    friend void resetDTC(DTC& dtc);
    friend class DTCDiagnostics;

    //operatior overloading
    bool operator==(const DTC& other);
    bool operator!=(const DTC& other);
    DTC& operator++();
    DTC operator++(int);
    friend std::ostream& operator<<(std::ostream& os,const DTC& dtc);
    DTC& operator=(const DTC& other);
    bool operator>(const DTC& other);
    bool operator<(const DTC& other);
    void operator()();
    std::string operator[](const std::string& key);
    bool operator!();



};

bool isSevere(const DTC& dtc);
void resetDTC(DTC& dtc);

class DTCDiagnostics {
public:
    void reportStatus(const DTC& dtc);
};

#endif
