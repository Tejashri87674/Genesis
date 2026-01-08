#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>
using namespace std;

// ------------------- Base Class -------------------
class DTC {
protected:
    string code;
    string description;
    bool active;
    int occurrenceCount;
    long lastOccurrenceTime;
    bool confirmed;
    bool pending;
    bool milOn;
    string system;
    string origin;

public:
    DTC();
    DTC(string code_, string description_, bool active_, int occurrenceCount_,
        long lastOccurrenceTime_, bool confirmed_, bool pending_, bool milOn_,
        string system_, string origin_);

    // Setters
    void setCode(const string& code_);
    void setDescription(const string& description_);
    void setActive(bool isActive);
    void setOccurrenceCount(int count);
    void setLastOccurrenceTime(long time);
    void setConfirmed(bool isConfirmed);
    void setPending(bool isPending);
    void setMilOn(bool isMilOn);
    void setSystem(const string& system_);
    void setOrigin(const string& origin_);

    // Functional methods
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

// ------------------- Derived Class -------------------
class EngineDTC : public DTC {
private:
    int rpmAtFault;
    float coolantTemp;

public:
    EngineDTC(string code_, string description_, bool active_, int occurrenceCount_,
              long lastOccurrenceTime_, bool confirmed_, bool pending_, bool milOn_,
              string system_, string origin_, int rpmAtFault_, float coolantTemp_);

    void setRpmAtFault(int rpm);
    void setCoolantTemp(float temp);
    bool isOverheated() const;
    void printEngineDTCInfo() const;
};

#endif
