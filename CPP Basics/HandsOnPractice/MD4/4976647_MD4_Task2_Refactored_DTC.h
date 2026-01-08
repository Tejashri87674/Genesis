#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>
#include <iostream>

enum SeverityLevel {
    INFO = 0,
    WARN = 1,
    CRIT = 2
};

// -------------------- Base DTC Class --------------------
class DTC {
protected:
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

public:
    DTC();
    DTC(std::string code_, std::string description_, bool active_, int occurCount_,
        std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
        bool confirmed_, bool pending_, bool milOn_, std::string system_, std::string origin_);
    DTC(const DTC& other);

    // Getters & Setters
    std::string getCode() const;
    void setCode(const std::string& cd);
    std::string getDescription() const;
    void setDescription(const std::string& desc);
    bool getActive() const;
    void setActive(bool isActive);
    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);
    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time);
    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel level);
    bool getConfirmed() const;
    void setConfirmed(bool isConfirmed);
    bool getPending() const;
    void setPending(bool isPending);
    bool getMilOn() const;
    void setMilOn(bool isMilOn);
    std::string getSystem() const;
    void setSystem(const std::string& sys);
    std::string getOrigin() const;
    void setOrigin(const std::string& org);

    // Functional Methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

// -------------------- EngineDTC Class --------------------
class EngineDTC {
protected:
    int rpmAtFault;
    float coolantTemp;

public:
    EngineDTC(int rpmAtFault_, float coolantTemp_);
    int getRpmAtFault() const;
    void setRpmAtFault(int rpm);
    float getCoolantTemp() const;
    void setCoolantTemp(float temp);
    bool isOverheated() const;
    void printEngineDTCInfo() const;
};

// -------------------- EnvironmentalData Class --------------------
class EnvironmentalData {
protected:
    float ambientTemperature;
    float altitude;
    float humidity;

public:
    EnvironmentalData(float ambientTemp_, float altitude_, float humidity_);
    float getAmbientTemp() const;
    void setAmbientTemp(float temp);
    float getAltitude() const;
    void setAltitude(float alt);
    float getHumidity() const;
    void setHumidity(float hum);
    void printEnvironmentData() const;
};

// -------------------- FullEngineDTC Class --------------------
class FullEngineDTC : public EngineDTC, public EnvironmentalData {
private:
    std::string testConditionNote;

public:
    FullEngineDTC(int rpmAtFault_, float coolantTemp_, float ambientTemp_,
                  float altitude_, float humidity_, std::string testNote_);

    std::string getTestConditionNote() const;
    void setTestConditionNote(const std::string& note);
    void printFullDTCReport() const;
};

#endif
