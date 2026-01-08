#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>

enum SeverityLevel { LOW = 1, MEDIUM, HIGH, CRITICAL };

class DTC {
private:
    std::string m_code;
    std::string m_description;
    SeverityLevel m_severity;
    int m_occurrences;
    bool m_milStatus;

    static int s_objectCount;
    static const SeverityLevel MAX_SEVERITY = CRITICAL;

public:
    // Constructors
    DTC();
    DTC(const std::string& code, const std::string& desc, SeverityLevel sev);

    // Destructor
    ~DTC();

    // Setters
    void setCode(const std::string& code);
    void setDescription(const std::string& desc);
    void setSeverity(SeverityLevel sev);

    // Getters
    std::string getCode() const;
    std::string getDescription() const;
    SeverityLevel getSeverity() const;
    int getOccurrences() const;
    bool isMILOn() const;

    // Utility methods
    void incrementOccurrence();
    void toggleMIL();
    void printDTCInfo() const;
    void printSummary() const;

    // Static method
    static int getDTCCount();
};

#endif
