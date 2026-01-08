#include "4976647_MD6_Task2_Refactored_DTC.h"

// ---------------- DTC IMPLEMENTATION ----------------
DTC::DTC() : code(""), description(""), active(false), occurrenceCount(0),
             lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
             pending(false), milOn(false), system(""), origin("") {}

DTC::DTC(std::string code_, std::string description_, bool active_, int occurCount_,
         time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
         bool pending_, bool milOn_, std::string system_, std::string origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occurCount_),
      lastOccurrenceTime(lastOccurrenceTime_), severityLevel(severityLevel_),
      confirmed(confirmed_), pending(pending_), milOn(milOn_), system(system_), origin(origin_) {}

DTC::DTC(const DTC &other) = default;

// Getters and Setters (optimized, no redundant “this->”)
std::string DTC::getCode() const { return code; }
void DTC::setCode(const std::string &cd) { code = cd; }

std::string DTC::getDescription() const { return description; }
void DTC::setDescription(const std::string &desc) { description = desc; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool act) { active = act; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time) { lastOccurrenceTime = time; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { severityLevel = s; }

bool DTC::getConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool confirm) { confirmed = confirm; }

bool DTC::getPending() const { return pending; }
void DTC::setPending(bool pend) { pending = pend; }

bool DTC::getMilon() const { return milOn; }
void DTC::setMilon(bool mil) { milOn = mil; }

std::string DTC::getSystem() const { return system; }
void DTC::setSystem(const std::string &sys) { system = sys; }

std::string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(const std::string &org) { origin = org; }

// Methods
void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }
void DTC::incrementOccurrence() { occurrenceCount++; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }

void DTC::printDTCInfo() const {
    std::cout << "Code: " << code << "\nDescription: " << description
              << "\nActive: " << active << "\nOccurrence Count: " << occurrenceCount
              << "\nLast Occurrence Time: " << lastOccurrenceTime
              << "\nConfirmed: " << confirmed << "\nPending: " << pending
              << "\nMIL On: " << milOn << "\nSystem: " << system
              << "\nOrigin: " << origin << "\n";
}

// ---------------- EngineDTC IMPLEMENTATION ----------------
EngineDTC::EngineDTC(int rpmAtFault, float coolantTemp)
    : m_rpmAtFault(rpmAtFault), m_coolantTemp(coolantTemp) {}

int EngineDTC::getrpmAtFault() const { return m_rpmAtFault; }
void EngineDTC::setrpmAtFault(int rpm) { m_rpmAtFault = rpm; }

float EngineDTC::getcoolantTemp() const { return m_coolantTemp; }
void EngineDTC::setcoolantTemp(float temp) { m_coolantTemp = temp; }

bool EngineDTC::isOverheated() const { return m_coolantTemp > 120.0f; }

void EngineDTC::printEngineDTCInfo() const {
    std::cout << "RPM at Fault: " << m_rpmAtFault
              << "\nCoolant Temp: " << m_coolantTemp << "\n";
}

// ---------------- EnvironmentalData IMPLEMENTATION ----------------
EnvironmentalData::EnvironmentalData(float ambientTemp, float altitude, float humidity)
    : m_ambientTemperature(ambientTemp), m_altitude(altitude), m_humidity(humidity) {}

float EnvironmentalData::getambientTemp() const { return m_ambientTemperature; }
float EnvironmentalData::getaltitude() const { return m_altitude; }
float EnvironmentalData::gethumidity() const { return m_humidity; }

void EnvironmentalData::setambientTemp(float temp) { m_ambientTemperature = temp; }
void EnvironmentalData::setaltitude(float altitude) { m_altitude = altitude; }
void EnvironmentalData::sethumidity(float humidity) { m_humidity = humidity; }

void EnvironmentalData::printEnvironmentData() const {
    std::cout << "Ambient Temp: " << m_ambientTemperature
              << "\nAltitude: " << m_altitude
              << "\nHumidity: " << m_humidity << "\n";
}

// ---------------- FullEngineDTC IMPLEMENTATION ----------------
FullEngineDTC::FullEngineDTC(int rpmAtFault, float coolantTemp, float ambientTemp,
                             float altitude, float humidity, const std::string &testNote)
    : EngineDTC(rpmAtFault, coolantTemp),
      EnvironmentalData(ambientTemp, altitude, humidity),
      m_testConditionNote(testNote) {}

std::string FullEngineDTC::gettestCondiNote() const { return m_testConditionNote; }
void FullEngineDTC::settestCondiNote(const std::string &note) { m_testConditionNote = note; }

void FullEngineDTC::printFullDTCReport() const {
    printEngineDTCInfo();
    printEnvironmentData();
    std::cout << "Test Condition Note: " << m_testConditionNote << "\n";
}

void FullEngineDTC::validateEnvironmentalData() const {
    if (m_ambientTemperature < -50.0f || m_ambientTemperature > 60.0f)
        throw InvalidAmbientTempException("Ambient temperature out of realistic range (-50°C to 60°C).");
    if (m_altitude < -100.0f || m_altitude > 10000.0f)
        throw InvalidAltitudeException("Altitude must be between -100 and 10,000 meters.");
    if (m_humidity < 0.0f || m_humidity > 100.0f)
        throw InvalidHumidityException("Humidity must be between 0% and 100%.");
}
