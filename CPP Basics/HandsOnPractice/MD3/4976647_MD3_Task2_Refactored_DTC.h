#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>
#include <ctime>

enum SeverityLevel { INFO = 0, WARN = 1, CRIT = 2 };

class DTC {
private:
    std::string code;
    std::string description;
    std::string system;
    std::string origin;

    bool active;
    bool confirmed;
    bool pending;
    bool milOn;

    int occurrenceCount;
    std::time_t lastOccurrenceTime;
    SeverityLevel severityLevel;

    static int dtcCount;

public:
    // Constructors and Destructor
    DTC();
    DTC(const std::string& c, const std::string& d, const std::string& sys,
        const std::string& org, bool act, bool conf, bool pend, bool mil,
        int occ, std::time_t last, SeverityLevel sev);
    DTC(const DTC& other);
    ~DTC();

    static int getDTCCount();

    // Operator Overloads
    bool operator==(const DTC& other) const;
    bool operator!=(const DTC& other) const;
    DTC& operator++();        // prefix ++
    DTC operator++(int);      // postfix ++
    bool operator>(const DTC& other) const;
    bool operator<(const DTC& other) const;
    DTC& operator=(const DTC& other);
    void operator()() const;
    std::string operator[](const std::string& key) const;
    bool operator!() const;
    friend std::ostream& operator<<(std::ostream& os, const DTC& dtc);

    // Utility methods
    void printSummary() const;

    // Friend Functions
    friend bool isSevere(const DTC& dtc);
    friend void resetDTC(DTC& dtc);
    friend class DTCDiagnostics;
};

class DTCDiagnostics {
public:
    void reportStatus(const DTC& dtc) const;
};

bool isSevere(const DTC& dtc);
void resetDTC(DTC& dtc);

#endif
