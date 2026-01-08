#include "4976647_MD3_Task1_Refactored_DTC.h"

int DTC::s_objectCount = 0;

// Default Constructor
DTC::DTC()
    : m_code(""), m_description(""), m_severity(LOW),
      m_occurrences(0), m_milStatus(false) {
    ++s_objectCount;
}

// Parameterized Constructor
DTC::DTC(const std::string& code, const std::string& desc, SeverityLevel sev)
    : m_code(code), m_description(desc), m_occurrences(0), m_milStatus(false) {
    // Validate severity
    m_severity = (sev >= LOW && sev <= MAX_SEVERITY) ? sev : LOW;
    ++s_objectCount;
}

// Destructor
DTC::~DTC() {
    --s_objectCount;
}

// Setters
void DTC::setCode(const std::string& code) { m_code = code; }

void DTC::setDescription(const std::string& desc) { m_description = desc; }

void DTC::setSeverity(SeverityLevel sev) {
    if (sev >= LOW && sev <= MAX_SEVERITY)
        m_severity = sev;
    else
        m_severity = LOW;
}

// Getters
std::string DTC::getCode() const { return m_code; }
std::string DTC::getDescription() const { return m_description; }
SeverityLevel DTC::getSeverity() const { return m_severity; }
int DTC::getOccurrences() const { return m_occurrences; }
bool DTC::isMILOn() const { return m_milStatus; }

// Utility methods
void DTC::incrementOccurrence() { ++m_occurrences; }
void DTC::toggleMIL() { m_milStatus = !m_milStatus; }

void DTC::printDTCInfo() const {
    std::cout << "\n[DTC Information]\n";
    std::cout << "Code: " << m_code << "\n";
    std::cout << "Description: " << m_description << "\n";
    std::cout << "Severity: " << m_severity << "\n";
    std::cout << "Occurrences: " << m_occurrences << "\n";
    std::cout << "MIL Status: " << (m_milStatus ? "ON" : "OFF") << "\n";
}

void DTC::printSummary() const {
    std::cout << "Summary -> Code: " << m_code
              << ", Severity: " << m_severity
              << ", MIL: " << (m_milStatus ? "ON" : "OFF") << "\n";
}

// Static Method
int DTC::getDTCCount() { return s_objectCount; }
