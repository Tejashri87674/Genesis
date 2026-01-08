#include "4976647_MD4_Task4_Refactored_DTC.h"
using namespace std;

// ---------------------- DTC Implementation --------------------------
DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin("") {}

DTC::DTC(string code_, string description_, bool active_, int occurCount_,
         time_t lastOccurenceTime_, SeverityLevel severityLevel_,
         bool confirmed_, bool pending_, bool milOn_,
         string system_, string origin_)
    : code(code_), description(description_), active(active_),
      occurrenceCount(occurCount_), lastOccurrenceTime(lastOccurenceTime_),
      severityLevel(severityLevel_), confirmed(confirmed_),
      pending(pending_), milOn(milOn_), system(system_), origin(origin_) {}

DTC::DTC(const DTC &other) = default;

// Getters and Setters
string DTC::getCode() const { return code; }
void DTC::setCode(const string &cd) { code = cd; }

string DTC::getDescription() const { return description; }
void DTC::setDescription(const string &desc) { description = desc; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool val) { active = val; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time) { lastOccurrenceTime = time; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { severityLevel = s; }

bool DTC::getConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool val) { confirmed = val; }

bool DTC::getPending() const { return pending; }
void DTC::setPending(bool val) { pending = val; }

bool DTC::getMilon() const { return milOn; }
void DTC::setMilon(bool val) { milOn = val; }

string DTC::getSystem() const { return system; }
void DTC::setSystem(const string &sys) { system = sys; }

string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(const string &orig) { origin = orig; }

// Behavior
void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }

void DTC::printDTCInfo() const {
    cout << "DTC Info:\n";
    cout << " Code: " << code << "\n Description: " << description
         << "\n Active: " << active
         << "\n Occurrences: " << occurrenceCount
         << "\n Last Occurrence Time: " << lastOccurrenceTime
         << "\n Severity: " << severityLevel
         << "\n Confirmed: " << confirmed
         << "\n Pending: " << pending
         << "\n MIL On: " << milOn
         << "\n System: " << system
         << "\n Origin: " << origin << "\n";
}

// ---------------------- EngineDTC Implementation --------------------
EngineDTC::EngineDTC(string code_, string description_, bool active_, int occurCount_,
                     time_t lastOccurenceTime_, SeverityLevel severityLevel_,
                     bool confirmed_, bool pending_, bool milOn_,
                     string system_, string origin_,
                     int rpmAtFault, float coolantTemp)
    : DTC(code_, description_, active_, occurCount_, lastOccurenceTime_,
          severityLevel_, confirmed_, pending_, milOn_, system_, origin_),
      m_rpmAtFault(rpmAtFault), m_coolantTemp(coolantTemp) {}

void EngineDTC::printEngineDTCInfo() const {
    printDTCInfo();
    cout << " Engine Data: RPM=" << m_rpmAtFault
         << ", Coolant Temp=" << m_coolantTemp << "°C\n";
}

bool EngineDTC::isOverheated() const { return m_coolantTemp > 120.0f; }

int EngineDTC::getRpmAtFault() const { return m_rpmAtFault; }
void EngineDTC::setRpmAtFault(int rpm) { m_rpmAtFault = rpm; }

float EngineDTC::getCoolantTemp() const { return m_coolantTemp; }
void EngineDTC::setCoolantTemp(float temp) { m_coolantTemp = temp; }

// ------------------- EnvironmentalDTC Implementation -----------------
EnvironmentalDTC::EnvironmentalDTC(string code_, string description_, bool active_,
                                   int occurCount_, time_t lastOccurenceTime_,
                                   SeverityLevel severityLevel_,
                                   bool confirmed_, bool pending_, bool milOn_,
                                   string system_, string origin_,
                                   float ambientTemp, float altitude, float humidity)
    : DTC(code_, description_, active_, occurCount_, lastOccurenceTime_,
          severityLevel_, confirmed_, pending_, milOn_, system_, origin_),
      m_ambientTemperature(ambientTemp), m_altitude(altitude), m_humidity(humidity) {}

void EnvironmentalDTC::printEnvironmentData() const {
    cout << " Environment Data: Temp=" << m_ambientTemperature
         << "°C, Altitude=" << m_altitude
         << "m, Humidity=" << m_humidity << "%\n";
}

bool EnvironmentalDTC::isExtremeCondition() const { return m_ambientTemperature > 35.0f; }

float EnvironmentalDTC::getAmbientTemp() const { return m_ambientTemperature; }
float EnvironmentalDTC::getAltitude() const { return m_altitude; }
float EnvironmentalDTC::getHumidity() const { return m_humidity; }

void EnvironmentalDTC::setAmbientTemp(float val) { m_ambientTemperature = val; }
void EnvironmentalDTC::setAltitude(float val) { m_altitude = val; }
void EnvironmentalDTC::setHumidity(float val) { m_humidity = val; }

// ---------------------- SmartEngineDTC Implementation ----------------
SmartEngineDTC::SmartEngineDTC(string code_, string description_, bool active_,
                               int occurCount_, time_t lastOccurenceTime_,
                               SeverityLevel severityLevel_, bool confirmed_,
                               bool pending_, bool milOn_, string system_,
                               string origin_, int rpmAtFault, float coolantTemp,
                               float ambientTemp, float altitude, float humidity,
                               string faultNote)
    : DTC(code_, description_, active_, occurCount_, lastOccurenceTime_,
          severityLevel_, confirmed_, pending_, milOn_, system_, origin_),
      EngineDTC(code_, description_, active_, occurCount_, lastOccurenceTime_,
                severityLevel_, confirmed_, pending_, milOn_, system_, origin_,
                rpmAtFault, coolantTemp),
      EnvironmentalDTC(code_, description_, active_, occurCount_,
                       lastOccurenceTime_, severityLevel_, confirmed_, pending_,
                       milOn_, system_, origin_, ambientTemp, altitude, humidity),
      m_faultContextNote(faultNote) {}

void SmartEngineDTC::printSmartDTCInfo() const {
    cout << "\n--- Smart Engine DTC Report ---\n";
    printDTCInfo();
    printEngineDTCInfo();
    printEnvironmentData();
    cout << " Fault Context: " << m_faultContextNote << "\n";
}

bool SmartEngineDTC::isHighRiskFault() const {
    return (isOverheated() && isExtremeCondition());
}
