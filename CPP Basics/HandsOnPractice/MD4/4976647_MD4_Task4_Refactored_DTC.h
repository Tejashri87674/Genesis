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

// ----------------------------- Base Class -----------------------------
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
        std::time_t lastOccurenceTime_, SeverityLevel severityLevel_,
        bool confirmed_, bool pending_, bool milOn_,
        std::string system_, std::string origin_);
    DTC(const DTC &other);

    // Getters and Setters
    std::string getCode() const;
    void setCode(const std::string &cd);
    std::string getDescription() const;
    void setDescription(const std::string &desc);
    bool getActive() const;
    void setActive(bool val);
    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);
    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time);
    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel s);
    bool getConfirmed() const;
    void setConfirmed(bool val);
    bool getPending() const;
    void setPending(bool val);
    bool getMilon() const;
    void setMilon(bool val);
    std::string getSystem() const;
    void setSystem(const std::string &sys);
    std::string getOrigin() const;
    void setOrigin(const std::string &orig);

    // Methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void printDTCInfo() const;
    void toggleMIL();
    void markConfirmed();
};

// --------------------------- EngineDTC -------------------------------
class EngineDTC : virtual public DTC {
protected:
    int m_rpmAtFault;
    float m_coolantTemp;

public:
    EngineDTC(std::string code_, std::string description_, bool active_,
              int occurCount_, std::time_t lastOccurenceTime_,
              SeverityLevel severityLevel_, bool confirmed_, bool pending_,
              bool milOn_, std::string system_, std::string origin_,
              int rpmAtFault, float coolantTemp);

    void printEngineDTCInfo() const;
    bool isOverheated() const;

    int getRpmAtFault() const;
    void setRpmAtFault(int rpm);
    float getCoolantTemp() const;
    void setCoolantTemp(float temp);
};

// ------------------------ EnvironmentalDTC ---------------------------
class EnvironmentalDTC : virtual public DTC {
protected:
    float m_ambientTemperature;
    float m_altitude;
    float m_humidity;

public:
    EnvironmentalDTC(std::string code_, std::string description_, bool active_,
                     int occurCount_, std::time_t lastOccurenceTime_,
                     SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                     bool milOn_, std::string system_, std::string origin_,
                     float ambientTemp, float altitude, float humidity);

    void printEnvironmentData() const;
    bool isExtremeCondition() const;

    float getAmbientTemp() const;
    float getAltitude() const;
    float getHumidity() const;
    void setAmbientTemp(float val);
    void setAltitude(float val);
    void setHumidity(float val);
};

// ------------------------- SmartEngineDTC -----------------------------
class SmartEngineDTC : public EngineDTC, public EnvironmentalDTC {
private:
    std::string m_faultContextNote;

public:
    SmartEngineDTC(std::string code_, std::string description_, bool active_,
                   int occurCount_, std::time_t lastOccurenceTime_,
                   SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                   bool milOn_, std::string system_, std::string origin_,
                   int rpmAtFault, float coolantTemp,
                   float ambientTemp, float altitude, float humidity,
                   std::string faultNote);

    void printSmartDTCInfo() const;
    bool isHighRiskFault() const;
};

#endif
