#ifndef DTC_H
#define DTC_H

#include <iostream>
#include <string>

enum SeverityLevel { INFO = 0, WARN = 1, CRIT = 2 };

class DTC {
private:
    std::string m_code;
    std::string m_description;
    SeverityLevel m_severity;
    bool m_active;
    bool m_confirmed;
    std::string m_system;
    std::string m_origin;

    static int s_dtcCount;

public:
    
    DTC();
    DTC(const std::string& code, const std::string& desc, SeverityLevel sev,
        bool active, bool confirmed, const std::string& system, const std::string& origin);

    void setCode(const std::string& code);
    void setDescription(const std::string& desc);
    void setSeverity(SeverityLevel sev);
    void setActive(bool active);
    void setConfirmed(bool confirmed);
    void setSystem(const std::string& sys);
    void setOrigin(const std::string& org);

    std::string getCode() const;
    std::string getDescription() const;
    SeverityLevel getSeverity() const;
    bool isActive() const;
    bool isConfirmed() const;
    std::string getSystem() const;
    std::string getOrigin() const;

    void printDTCInfo() const;
    static int getDTCCount();
};
class DiagnosticSession{
    private:
    std::string m_technicianName;
    std::string m_sessionID;
    DTC m_dtcs[5];
    int m_dtcCount;
    int m_confirmedCount;
    public:
    DiagnosticSession(const std::string& tech,const std::string&  id);
    void logDTC(const DTC& dtc);
    void summarizeSession() ;
};
#endif
