 #include "4976647_MD3_Task2_DTC.h"

using namespace std;

int DTC::s_dtcCount = 0;

DTC::DTC()
    : m_code(""), m_description(""), m_active(false), m_occurrenceCount(0),
      m_lastOccurrenceTime(0), m_severityLevel(INFO), m_confirmed(false),
      m_pending(false), m_milOn(false), m_system(""), m_origin(""),MAX_SEVERITY(2) {
    ++s_dtcCount;
}

DTC::DTC(const string& code_, const string& description_, bool active_, int occurCount_,
         time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
         bool pending_, bool milOn_, const string& system_, const string& origin_)
    : m_code(code_), m_description(description_), m_active(active_), m_occurrenceCount(occurCount_),
      m_lastOccurrenceTime(lastOccurrenceTime_), m_severityLevel(severityLevel_),
      m_confirmed(confirmed_), m_pending(pending_), m_milOn(milOn_), m_system(system_), m_origin(origin_),MAX_SEVERITY(2)  {
    ++s_dtcCount;
}

DTC::DTC(const DTC& other)
    : m_code(other.m_code), m_description(other.m_description), m_active(other.m_active),
      m_occurrenceCount(other.m_occurrenceCount), m_lastOccurrenceTime(other.m_lastOccurrenceTime),
      m_severityLevel(other.m_severityLevel), m_confirmed(other.m_confirmed), m_pending(other.m_pending),
      m_milOn(other.m_milOn), m_system(other.m_system), m_origin(other.m_origin),MAX_SEVERITY(2)  {
    ++s_dtcCount;
}

DTC::~DTC() {
    --s_dtcCount;
}

int DTC::getDTCCount() {
    return s_dtcCount;
}

string DTC::getCode() const { return m_code; }
void DTC::setCode(const string& c) { m_code = c; }

string DTC::getDescription() const { return m_description; }
void DTC::setDescription(const string& d) { m_description = d; }

bool DTC::getActive() const { return m_active; }
void DTC::setActive(bool state) { m_active = state; }

int DTC::getOccurrenceCount() const { return m_occurrenceCount; }
void DTC::setOccurrenceCount(int count) { m_occurrenceCount = count; }

time_t DTC::getLastOccurrenceTime() const { return m_lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time_) { m_lastOccurrenceTime = time_; }

SeverityLevel DTC::getSeverityLevel() const { return m_severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { m_severityLevel = s; }

void DTC::setSeverity(int level) {
    if (level < 0 || level > MAX_SEVERITY)
        m_severityLevel = INFO;
    else
        m_severityLevel = static_cast<SeverityLevel>(level);
}

void DTC::setSeverity(const string& name) {
    string lower = name;
    transform(lower.begin(), lower.end(), lower.begin(), ::tolower);

    if (lower == "warn") m_severityLevel = WARN;
    else if (lower == "crit" || lower == "critical") m_severityLevel = CRIT;
    else m_severityLevel = INFO;
}

void DTC::incrementOccurrence() { ++m_occurrenceCount; }
void DTC::toggleMIL() { m_milOn = !m_milOn; }
void DTC::markConfirmed() { m_confirmed = true; m_pending = false; }
void DTC::markActive(bool state) { m_active = state; }

bool DTC::operator==(const DTC& other){
    return (m_code==other.m_code && m_system==other.m_system);
}
bool DTC::operator!=(const DTC& other){
        return (m_code!=other.m_code || m_system!=other.m_system);
}
DTC& DTC::operator++(){
    ++m_occurrenceCount;
    return *this;
}
DTC DTC::operator++(int){
    DTC temp=*this;
    ++m_occurrenceCount;
    return temp;
}
std::ostream& operator<<(std::ostream& os,const DTC& dtc){
    os<<"code: "<<dtc.m_code<<"desc: "<<dtc.m_description<<" system"<<dtc.m_system<<" severity "<<dtc.m_severityLevel<<" active "<<(dtc.m_active?"YES":"NO")<<"occurences "<<dtc.m_occurrenceCount<<"mil: "<<(dtc.m_milOn ? "ON" : "OFF") << std::endl;
    return os;
}

DTC& DTC::operator=(const DTC& other){
    if(this != &other){
         m_code = other.m_code;
        m_description = other.m_description;
        m_active = other.m_active;
        m_occurrenceCount = other.m_occurrenceCount;
        m_lastOccurrenceTime = other.m_lastOccurrenceTime;
        m_severityLevel = other.m_severityLevel;
        m_confirmed = other.m_confirmed;
        m_pending = other.m_pending;
        m_milOn = other.m_milOn;
        m_system = other.m_system;
        m_origin = other.m_origin;
    }
    return *this;
}
bool DTC::operator>(const DTC& other){
    return m_severityLevel> other.m_severityLevel;
}
bool DTC::operator<(const DTC& other){
    return m_severityLevel< other.m_severityLevel;
}
void DTC::operator()(){
    std::cout<<"code "<<m_code<<"system: "<<m_system<<"mil "<<(m_milOn ? "ON" : "OFF") << std::endl;

}
std::string DTC::operator[](const std::string& key){
    if(key =="code")return m_code;
    if(key=="system")return m_system;
    if(key=="description")return m_description;
    return "invalid key";
}
bool DTC::operator!(){
    return !m_active;
}
void DTC::printDTCInfo() const {
    cout << "Code: " << m_code
         << " | Desc: " << m_description
         << " | Severity: " << m_severityLevel
         << " | Active: " << (m_active ? "Yes" : "No")
         << " | Occur: " << m_occurrenceCount
         << " | MIL: " << (m_milOn ? "On" : "Off") << endl;
}

void DTC::printSummary() const {
    cout << "SUMMARY Code: " << m_code<< ", Severity: " << m_severityLevel<< ", Active: " << (m_active ? "Yes" : "No") << endl;
}
 bool isSevere(const DTC& dtc){
   if(dtc.m_severityLevel == CRIT){
    return true;
   }

}
void resetDTC(DTC& dtc){
    dtc.m_code="";
    dtc.m_description="";
    dtc.m_active="";
    dtc.m_occurrenceCount=0;
    dtc.m_lastOccurrenceTime=0;
    dtc.m_severityLevel=INFO;
    dtc.m_confirmed=false;
    dtc.m_pending=false;
    dtc.m_milOn=false;
    dtc.m_system="";
    dtc.m_origin="";

}
void DTCDiagnostics::reportStatus(const DTC& dtc){
    string sev;
    if(dtc.m_severityLevel==CRIT) sev="Critical";
    else if(dtc.m_severityLevel==WARN)sev="Warning";
    else sev="info";
    cout<<"REPORT  code: "<<dtc.m_code<<", System: "<<dtc.m_system<<", Severity: "<<sev<<",MIL: "<<(dtc.m_milOn ? "ON":"OFF")<<endl;
}