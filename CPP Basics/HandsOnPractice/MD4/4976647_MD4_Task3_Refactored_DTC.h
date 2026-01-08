#ifndef DTC_H
#define DTC_H
#include <string>
#include <ctime>
#include <iostream>

enum SeverityLevel { INFO = 0, WARN = 1, CRIT = 2 };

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
    DTC(const std::string& code_, const std::string& description_, bool active_,
        int occurCount_, std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_,
        bool confirmed_, bool pending_, bool milOn_, const std::string& system_, const std::string& origin_);
    DTC(const DTC& other);

    // Getters & Setters
    std::string getCode() const;
    void setCode(const std::string& cd);
    std::string getDescription() const;
    void setDescription(const std::string& desc);
    bool getActive() const;
    void setActive(bool act);
    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);
    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time);
    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel s);
    bool getConfirmed() const;
    void setConfirmed(bool conf);
    bool getPending() const;
    void setPending(bool pend);
    bool getMilOn() const;
    void setMilOn(bool mil);
    std::string getSystem() const;
    void setSystem(const std::string& sys);
    std::string getOrigin() const;
    void setOrigin(const std::string& org);

    // Functional methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    virtual void printDTCInfo() const;
};

// ------------------- Engine DTC -------------------
class EngineDTC : public DTC {
private:
    int rpmAtFault;
    float coolantTemp;

public:
    EngineDTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
              std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
              bool pending_, bool milOn_, const std::string& system_, const std::string& origin_,
              int rpmAtFault_, float coolantTemp_);

    int getRpmAtFault() const;
    void setRpmAtFault(int rpm);
    float getCoolantTemp() const;
    void setCoolantTemp(float temp);
    bool isOverheated() const;
    void printEngineDTCInfo() const;
};

// ------------------- Brake DTC -------------------
class BrakeDTC : public DTC {
private:
    float brakePressure;
    bool absEngaged;

public:
    BrakeDTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
             std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
             bool pending_, bool milOn_, const std::string& system_, const std::string& origin_,
             float brakePressure_, bool absEngaged_);

    float getBrakePressure() const;
    void setBrakePressure(float bp);
    bool getAbsEngaged() const;
    void setAbsEngaged(bool ab);
    bool isABSFailure() const;
    void printBrakeDTCInfo() const;
};

// ------------------- ADAS DTC -------------------
class ADASDTC : public DTC {
private:
    std::string sensorType;
    float confidenceScore;

public:
    ADASDTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
            std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
            bool pending_, bool milOn_, const std::string& system_, const std::string& origin_,
            const std::string& sensorType_, float confidenceScore_);

    std::string getSensorType() const;
    void setSensorType(const std::string& type);
    float getConfidenceScore() const;
    void setConfidenceScore(float score);
    bool isSensorFaultLikely() const;
    void printADASDTCInfo() const;
};

#endif
