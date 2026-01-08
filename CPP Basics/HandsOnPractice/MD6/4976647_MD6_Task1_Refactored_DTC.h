#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>
#include <exception>

// ---------------- ENUM ----------------
enum SeverityLevel {
    INFO = 0,
    WARN = 1,
    CRIT = 2
};

// ---------------- CUSTOM EXCEPTIONS ----------------
class EmptyCodeException : public std::exception {
    std::string message;
public:
    explicit EmptyCodeException(const std::string &msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

class InvalidTimestampException : public std::exception {
    std::string message;
public:
    explicit InvalidTimestampException(const std::string &msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

// ---------------- BASE CLASS: DTC ----------------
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
        time_t lastOccurenceTime_, SeverityLevel severityLevel_, bool confirmed_,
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
    void setLastOccurrenceTime(std::time_t time);

    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel s);

    bool getConfirmed() const;
    void setConfirmed(bool confirm);

    bool getPending() const;
    void setPending(bool pend);

    bool getMilOn() const;
    void setMilOn(bool milon);

    std::string getSystem() const;
    void setSystem(const std::string &sys);

    std::string getOrigin() const;
    void setOrigin(const std::string &orig);

    // Utility methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void toggleMIL();
    void markConfirmed();
    void printDTCInfo() const;
};

// ---------------- DERIVED CLASS: EngineDTC ----------------
class EngineDTC : public DTC {
private:
    int m_rpmAtFault;
    float m_coolantTemp;

public:
    EngineDTC(std::string code_, std::string description_, bool active_, int occurCount_,
               time_t lastOccurenceTime_, SeverityLevel severityLevel_, bool confirmed_,
               bool pending_, bool milOn_, std::string system_, std::string origin_,
               int rpmAtFault, float coolantTemp);

    int getRpmAtFault() const;
    void setRpmAtFault(int rpm);

    float getCoolantTemp() const;
    void setCoolantTemp(float temp);

    bool isOverheated() const;
    void printEngineDTCInfo() const;
};

#endif // DTC_H
