#ifndef DTC_H
#define DTC_H

#include <string>
#include <ctime>

enum SeverityLevel {
    INFO = 0,
    WARN = 1,
    CRIT = 2
};

class DTC {
private:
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
    DTC(std::string code_, std::string description_, bool active_, int occurCount_,
        std::time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
        bool pending_, bool milOn_, std::string system_, std::string origin_);
    DTC(const DTC &other);

    // Getters / Setters
    std::string getCode() const;
    void setCode(std::string cd);

    std::string getDescription() const;
    void setDescription(std::string desc);

    bool getActive() const;
    void setActive(bool active_);

    int getOccurrenceCount() const;
    void setOccurrenceCount(int count_);

    std::time_t getLastOccurrenceTime() const;
    void setLastOccurrenceTime(std::time_t time_);

    SeverityLevel getSeverityLevel() const;
    void setSeverityLevel(SeverityLevel s);

    bool getConfirmed() const;
    void setConfirmed(bool confirm_);

    bool getPending() const;
    void setPending(bool pending_);

    bool getMilOn() const;
    void setMilOn(bool mil_);

    std::string getSystem() const;
    void setSystem(std::string sys_);

    std::string getOrigin() const;
    void setOrigin(std::string origin_);

    // Functional methods
    void activate();
    void deactivate();
    void incrementOccurrence();
    void printDTCInfo() const;
    void toggleMIL();
    void markConfirmed();

    // New methods requested
    double computeRiskScore() const;
    std::string recommendAction() const;
    bool mergelfSameCode(const DTC& other);
};

#endif
