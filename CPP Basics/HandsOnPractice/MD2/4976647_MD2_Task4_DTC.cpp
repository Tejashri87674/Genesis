#include "4976647_MD2_Task4_DTC.h"
using namespace std;

int DTC::dtcCount = 0;

DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), severityLevel(INFO), confirmed(false),
      pending(false), milOn(false), system(""), origin("") {
    ++dtcCount;
}

DTC::DTC(const string& code_, const string& description_, bool active_, int occurCount_,
         time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
         bool pending_, bool milOn_, const string& system_, const string& origin_)
    : code(code_), description(description_), active(active_), occurrenceCount(occurCount_),
      lastOccurrenceTime(lastOccurrenceTime_), severityLevel(severityLevel_),
      confirmed(confirmed_), pending(pending_), milOn(milOn_), system(system_), origin(origin_) {
    ++dtcCount;
}

DTC::DTC(const DTC& other)
    : code(other.code), description(other.description), active(other.active),
      occurrenceCount(other.occurrenceCount), lastOccurrenceTime(other.lastOccurrenceTime),
      severityLevel(other.severityLevel), confirmed(other.confirmed), pending(other.pending),
      milOn(other.milOn), system(other.system), origin(other.origin) {
    ++dtcCount;
}

DTC::~DTC() {
    --dtcCount;
}

int DTC::getDTCCount() {
    return dtcCount;
}

string DTC::getCode() const { return code; }
void DTC::setCode(const string& c) { code = c; }

string DTC::getDescription() const { return description; }
void DTC::setDescription(const string& d) { description = d; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool state) { active = state; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }

time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time_) { lastOccurrenceTime = time_; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { severityLevel = s; }

void DTC::setSeverity(int level) {
    if (level < 0 || level > MAX_SEVERITY)
        severityLevel = INFO;
    else
        severityLevel = static_cast<SeverityLevel>(level);
}

void DTC::setSeverity(const string& name) {
    string lower = name;
    transform(lower.begin(), lower.end(), lower.begin(), ::tolower);

    if (lower == "warn") severityLevel = WARN;
    else if (lower == "crit" || lower == "critical") severityLevel = CRIT;
    else severityLevel = INFO;
}

void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; pending = false; }
void DTC::markActive(bool state) { active = state; }

void DTC::printDTCInfo() const {
    cout << "Code: " << code
         << " | Desc: " << description
         << " | Severity: " << severityLevel
         << " | Active: " << (active ? "Yes" : "No")
         << " | Occur: " << occurrenceCount
         << " | MIL: " << (milOn ? "On" : "Off") << endl;
}

void DTC::printSummary() const {
    cout << "SUMMARY Code: " << code<< ", Severity: " << severityLevel<< ", Active: " << (active ? "Yes" : "No") << endl;
}
