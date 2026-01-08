#include "4976647_MD6_Task4_Refactored_DTC.h"
#include <iostream>

using namespace std;

// ---------------- DTC ----------------
DTC::DTC() : code(""), description(""), active(false), occurrenceCount(0), lastOccurrenceTime(0),
             severityLevel(SeverityLevel::INFO), confirmed(false), pending(false), milOn(false),
             system(""), origin("") {}

DTC::DTC(const string& code_, const string& description_, bool active_, int occurrenceCount_,
         time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
         bool milOn_, const string& system_, const string& origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occurrenceCount_),
      lastOccurrenceTime(lastOccurrenceTime_), severityLevel(severityLevel_), confirmed(confirmed_),
      pending(pending_), milOn(milOn_), system(system_), origin(origin_) {}

void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { occurrenceCount++; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }
SeverityLevel DTC::getSeverityLevel() const {
    return severityLevel;
}

void DTC::setSeverityLevel(SeverityLevel level) {
    severityLevel = level;
}
void DTC::printDTCInfo() const {
    cout << "Code: " << code << "\nDescription: " << description
         << "\nActive: " << active << "\nOccurrences: " << occurrenceCount
         << "\nLast Occurrence: " << lastOccurrenceTime
         << "\nConfirmed: " << confirmed << "\nPending: " << pending
         << "\nMIL On: " << milOn << "\nSystem: " << system
         << "\nOrigin: " << origin << endl;
}

// ---------------- EngineDTC ----------------
EngineDTC::EngineDTC(const string& code_, const string& description_, bool active_, int occurrenceCount_,
                     time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                     bool milOn_, const string& system_, const string& origin_, int rpmAtFault_, float coolantTemp_)
    : DTC(code_, description_, active_, occurrenceCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      rpmAtFault(rpmAtFault_), coolantTemp(coolantTemp_) {}

int EngineDTC::getRPM() const { return rpmAtFault; }
void EngineDTC::setRPM(int rpm_) { rpmAtFault = rpm_; }
float EngineDTC::getCoolantTemp() const { return coolantTemp; }
void EngineDTC::setCoolantTemp(float temp_) { coolantTemp = temp_; }

bool EngineDTC::isOverheated() const { return coolantTemp > 120.0f; }

void EngineDTC::printEngineDTCInfo() const {
    cout << "RPM at Fault: " << rpmAtFault << "\nCoolant Temp: " << coolantTemp << endl;
}

// ---------------- EnvironmentalDTC ----------------
EnvironmentalDTC::EnvironmentalDTC(const string& code_, const string& description_, bool active_, int occurrenceCount_,
                                   time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                                   bool milOn_, const string& system_, const string& origin_,
                                   float ambientTemp_, float altitude_, float humidity_)
    : DTC(code_, description_, active_, occurrenceCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      ambientTemp(ambientTemp_), altitude(altitude_), humidity(humidity_) {}

float EnvironmentalDTC::getAmbientTemp() const { return ambientTemp; }
float EnvironmentalDTC::getAltitude() const { return altitude; }
float EnvironmentalDTC::getHumidity() const { return humidity; }
void EnvironmentalDTC::setAmbientTemp(float temp_) { ambientTemp = temp_; }
void EnvironmentalDTC::setAltitude(float alt_) { altitude = alt_; }
void EnvironmentalDTC::setHumidity(float hum_) { humidity = hum_; }

void EnvironmentalDTC::printEnvironmentData() const {
    cout << "Ambient Temp: " << ambientTemp << "\nAltitude: " << altitude
         << "\nHumidity: " << humidity << endl;
}

bool EnvironmentalDTC::isExtremeCondition() const { return ambientTemp > 35.0f; }

// ---------------- SmartEngineDTC ----------------
SmartEngineDTC::SmartEngineDTC(const string& code_, const string& description_, bool active_, int occurrenceCount_,
                               time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_, bool pending_,
                               bool milOn_, const string& system_, const string& origin_,
                               int rpmAtFault_, float coolantTemp_,
                               float ambientTemp_, float altitude_, float humidity_,
                               const string& faultContextNote_)
    : DTC(code_, description_, active_, occurrenceCount_, lastOccurrenceTime_, severityLevel_,
          confirmed_, pending_, milOn_, system_, origin_),
      EngineDTC(code_, description_, active_, occurrenceCount_, lastOccurrenceTime_, severityLevel_,
                confirmed_, pending_, milOn_, system_, origin_, rpmAtFault_, coolantTemp_),
      EnvironmentalDTC(code_, description_, active_, occurrenceCount_, lastOccurrenceTime_, severityLevel_,
                       confirmed_, pending_, milOn_, system_, origin_, ambientTemp_, altitude_, humidity_),
      faultContextNote(faultContextNote_) {}

void SmartEngineDTC::printSmartDTCInfo() const {
    printDTCInfo();
    printEngineDTCInfo();
    printEnvironmentData();
    cout << "Fault Context Note: " << faultContextNote << endl;
}

bool SmartEngineDTC::isHighRiskFault() const {
    return (getCoolantTemp() > 120.0f && getRPM() > 35);
}

void SmartEngineDTC::validate() const {
    if (static_cast<int>(getSeverityLevel()) < 0 || static_cast<int>(getSeverityLevel()) > 2)
        throw InvalidSeverityException("Severity level must be 0(INFO) to 2(CRIT)");
    if (getRPM() < 0) throw NegativeRPMException("RPM cannot be negative");
    if (getCoolantTemp() > 130.0f) throw OverheatRiskException("Coolant temperature exceeds safe threshold");
}
