#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>
#include <exception>

//----------------------------------------
// ENUM
//----------------------------------------
enum SeverityLevel {
    INFO = 0,
    WARN = 1,
    CRIT = 2
};

//----------------------------------------
// BASE CLASS: DTC
//----------------------------------------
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
    // Constructors
    DTC();
    DTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
        std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
        bool milOn_, const std::string& system_, const std::string& origin_);
    DTC(const DTC& other);

    // Getters/Setters
    std::string getCode() const;
    void setCode(const std::string& cd);

    std::string getDescription() const;
    void setDescription(const std::string& desc);

    bool isActive() const;
    void setActive(bool active);

    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);

    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time);

    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel level);

    bool isConfirmed() const;
    void setConfirmed(bool confirm);

    bool isPending() const;
    void setPending(bool pend);

    bool isMILOn() const;
    void setMILOn(bool milState);

    std::string getSystem() const;
    void setSystem(const std::string& sys);

    std::string getOrigin() const;
    void setOrigin(const std::string& org);

    // Core methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

//----------------------------------------
// DERIVED CLASS: EngineDTC
//----------------------------------------
class EngineDTC : public DTC {
private:
    int rpmAtFault;
    float coolantTemp;

public:
    EngineDTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
              std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
              bool pending_, bool milOn_, const std::string& system_, const std::string& origin_,
              int rpmAtFault_, float coolantTemp_);

    void validate() const;
    void printEngineDTCInfo() const;

    int getRpmAtFault() const;
    void setRpmAtFault(int rpm);

    float getCoolantTemp() const;
    void setCoolantTemp(float temp);

    bool isOverheated() const;
};

//----------------------------------------
// DERIVED CLASS: BrakeDTC
//----------------------------------------
class BrakeDTC : public DTC {
private:
    float brakePressure;
    bool absEngaged;

public:
    BrakeDTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
             std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
             bool pending_, bool milOn_, const std::string& system_, const std::string& origin_,
             float brakePressure_, bool absEngaged_);

    void validate() const;
    void printBrakeDTCInfo() const;

    float getBrakePressure() const;
    void setBrakePressure(float pressure);

    bool isABSEngaged() const;
    void setABSEngaged(bool engaged);

    bool isABSFailure() const;
};

//----------------------------------------
// DERIVED CLASS: ADASDTC
//----------------------------------------
class ADASDTC : public DTC {
private:
    std::string sensorType;
    float confidenceScore;

public:
    ADASDTC(const std::string& code_, const std::string& description_, bool active_, int occurCount_,
            std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
            bool pending_, bool milOn_, const std::string& system_, const std::string& origin_,
            const std::string& sensorType_, float confidenceScore_);

    void validate() const;
    void printADASDTCInfo() const;

    std::string getSensorType() const;
    void setSensorType(const std::string& type);

    float getConfidenceScore() const;
    void setConfidenceScore(float score);

    bool isSensorFaultLikely() const;
};

//----------------------------------------
// CUSTOM EXCEPTIONS
//----------------------------------------
class OverheatRiskException : public std::exception {
    std::string message;
public:
    explicit OverheatRiskException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

class LowBrakePressureException : public std::exception {
    std::string message;
public:
    explicit LowBrakePressureException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

class SensorConfidenceException : public std::exception {
    std::string message;
public:
    explicit SensorConfidenceException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

#endif
