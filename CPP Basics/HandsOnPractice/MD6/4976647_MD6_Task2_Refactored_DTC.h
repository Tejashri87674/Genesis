#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>
#include <iostream>
#include <exception>

// ---------------- ENUM ----------------
enum SeverityLevel {
    INFO = 0,
    WARN = 1,
    CRIT = 2
};

// ---------------- BASE CLASS ----------------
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
        time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
        bool pending_, bool milOn_, std::string system_, std::string origin_);
    DTC(const DTC &other);

    // Getters & Setters
    std::string getCode() const;
    void setCode(const std::string &cd);
    std::string getDescription() const;
    void setDescription(const std::string &desc);
    bool getActive() const;
    void setActive(bool act);
    int getOccurrenceCount() const;
    void setOccurrenceCount(int count);
    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(time_t time);
    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel s);
    bool getConfirmed() const;
    void setConfirmed(bool confirm);
    bool getPending() const;
    void setPending(bool pend);
    bool getMilon() const;
    void setMilon(bool mil);
    std::string getSystem() const;
    void setSystem(const std::string &sys);
    std::string getOrigin() const;
    void setOrigin(const std::string &org);

    // Functional methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

// ---------------- DERIVED CLASS 1 ----------------
class EngineDTC : public DTC {
protected:
    int m_rpmAtFault;
    float m_coolantTemp;

public:
    EngineDTC(int rpmAtFault = 0, float coolantTemp = 0.0f);
    int getrpmAtFault() const;
    void setrpmAtFault(int rpm);
    float getcoolantTemp() const;
    void setcoolantTemp(float temp);
    bool isOverheated() const;
    void printEngineDTCInfo() const;
};

// ---------------- DERIVED CLASS 2 ----------------
class EnvironmentalData {
protected:
    float m_ambientTemperature;
    float m_altitude;
    float m_humidity;

public:
    EnvironmentalData(float ambientTemp = 0.0f, float altitude = 0.0f, float humidity = 0.0f);
    float getambientTemp() const;
    float getaltitude() const;
    float gethumidity() const;
    void setambientTemp(float temp);
    void setaltitude(float altitude);
    void sethumidity(float humidity);
    void printEnvironmentData() const;
};

// ---------------- DERIVED CLASS 3 ----------------
class FullEngineDTC : public EngineDTC, public EnvironmentalData {
protected:
    std::string m_testConditionNote;

public:
    FullEngineDTC(int rpmAtFault, float coolantTemp, float ambientTemp,
                  float altitude, float humidity, const std::string &testNote);
    std::string gettestCondiNote() const;
    void settestCondiNote(const std::string &note);
    void printFullDTCReport() const;
    void validateEnvironmentalData() const;
};

// ---------------- EXCEPTION CLASSES ----------------
class InvalidAmbientTempException : public std::exception {
    std::string message;
public:
    explicit InvalidAmbientTempException(const std::string &msg) : message(msg) {}
    const char *what() const noexcept override { return message.c_str(); }
};

class InvalidAltitudeException : public std::exception {
    std::string message;
public:
    explicit InvalidAltitudeException(const std::string &msg) : message(msg) {}
    const char *what() const noexcept override { return message.c_str(); }
};

class InvalidHumidityException : public std::exception {
    std::string message;
public:
    explicit InvalidHumidityException(const std::string &msg) : message(msg) {}
    const char *what() const noexcept override { return message.c_str(); }
};

#endif
