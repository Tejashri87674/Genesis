#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>
#include <exception>

enum class SeverityLevel { INFO = 0, WARN, CRIT };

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
    DTC(const std::string& code_, const std::string& description_, bool active_, int occurrenceCount_,
        std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
        bool milOn_, const std::string& system_, const std::string& origin_);
    DTC(const DTC& other) = default;

    // Getters and setters
    std::string getCode() const;
    void setCode(const std::string& cd);
    std::string getDescription() const;
    void setDescription(const std::string& desc);
    bool isActive() const;
    void setActive(bool active_);
    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);
    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time);
    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel level);
    bool isConfirmed() const;
    void setConfirmed(bool confirmed_);
    bool isPending() const;
    void setPending(bool pending_);
    bool isMILOn() const;
    void setMILOn(bool milOn_);
    std::string getSystem() const;
    void setSystem(const std::string& sys);
    std::string getOrigin() const;
    void setOrigin(const std::string& origin_);

    // Actions
    void activate();
    void deactivate();
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    virtual void printDTCInfo() const;
};

// Engine DTC
class EngineDTC : virtual public DTC {
protected:
    int rpmAtFault;
    float coolantTemp;

public:
    EngineDTC(const std::string& code_, const std::string& description_, bool active_, int occurrenceCount_,
              std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
              bool milOn_, const std::string& system_, const std::string& origin_, int rpmAtFault_, float coolantTemp_);
    int getRPM() const;
    void setRPM(int rpm_);
    float getCoolantTemp() const;
    void setCoolantTemp(float temp_);
    bool isOverheated() const;
    void printEngineDTCInfo() const;
};

// Environmental DTC
class EnvironmentalDTC : virtual public DTC {
protected:
    float ambientTemp;
    float altitude;
    float humidity;

public:
    EnvironmentalDTC(const std::string& code_, const std::string& description_, bool active_, int occurrenceCount_,
                     std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                     bool milOn_, const std::string& system_, const std::string& origin_,
                     float ambientTemp_, float altitude_, float humidity_);
    float getAmbientTemp() const;
    float getAltitude() const;
    float getHumidity() const;
    void setAmbientTemp(float temp_);
    void setAltitude(float alt_);
    void setHumidity(float hum_);
    void printEnvironmentData() const;
    bool isExtremeCondition() const;
};

// Smart Engine DTC (combines Engine & Environmental)
class SmartEngineDTC : public EngineDTC, public EnvironmentalDTC {
private:
    std::string faultContextNote;

public:
    SmartEngineDTC(const std::string& code_, const std::string& description_, bool active_, int occurrenceCount_,
                   std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                   bool milOn_, const std::string& system_, const std::string& origin_,
                   int rpmAtFault_, float coolantTemp_,
                   float ambientTemp_, float altitude_, float humidity_,
                   const std::string& faultContextNote_);
    void printSmartDTCInfo() const;
    bool isHighRiskFault() const;
    void validate() const;
};

// Exceptions
class InvalidSeverityException : public std::exception {
    std::string message;
public:
    explicit InvalidSeverityException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

class NegativeRPMException : public std::exception {
    std::string message;
public:
    explicit NegativeRPMException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

class OverheatRiskException : public std::exception {
    std::string message;
public:
    explicit OverheatRiskException(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

#endif
