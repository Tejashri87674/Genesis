#include "4976647_MD2_Task2_DTC.h"
#include <iostream>
#include <iomanip>
#include <climits>   
#include <algorithm> 
using namespace std;

DTC::DTC() {
    code = "";
    description = "";
    active = false;
    occurrenceCount = 0;
    lastOccurrenceTime = 0;
    severityLevel = INFO;
    confirmed = false;
    pending = false;
    milOn = false;
    system = "";
    origin = "";
}

DTC::DTC(string code_, string description_, bool active_, int occurCount_,
         time_t lastOccurrenceTime_, SeverityLevel severityLevel_, bool confirmed_,
         bool pending_, bool milOn_, string system_, string origin_) {
    code = code_;
    description = description_;
    active = active_;
    occurrenceCount = occurCount_;
    lastOccurrenceTime = lastOccurrenceTime_;
    severityLevel = severityLevel_;
    confirmed = confirmed_;
    pending = pending_;
    milOn = milOn_;
    system = system_;
    origin = origin_;
}

DTC::DTC(const DTC &other) {
    code = other.code;
    description = other.description;
    active = other.active;
    occurrenceCount = other.occurrenceCount;
    lastOccurrenceTime = other.lastOccurrenceTime;
    severityLevel = other.severityLevel;
    confirmed = other.confirmed;
    pending = other.pending;
    milOn = other.milOn;
    system = other.system;
    origin = other.origin;
}

string DTC::getCode() const { return code; }
void DTC::setCode(string cd) { code = cd; }

string DTC::getDescription() const { return description; }
void DTC::setDescription(string desc) { description = desc; }

bool DTC::getActive() const { return active; }
void DTC::setActive(bool active_) { active = active_; }

int DTC::getOccurrenceCount() const { return occurrenceCount; }
void DTC::setOccurrenceCount(int count_) { occurrenceCount = count_; }

time_t DTC::getLastOccurrenceTime() const { return lastOccurrenceTime; }
void DTC::setLastOccurrenceTime(time_t time_) { lastOccurrenceTime = time_; }

SeverityLevel DTC::getSeverityLevel() const { return severityLevel; }
void DTC::setSeverityLevel(SeverityLevel s) { severityLevel = s; }

bool DTC::getConfirmed() const { return confirmed; }
void DTC::setConfirmed(bool confirm_) { confirmed = confirm_; }

bool DTC::getPending() const { return pending; }
void DTC::setPending(bool pending_) { pending = pending_; }

bool DTC::getMilOn() const { return milOn; }
void DTC::setMilOn(bool mil_) { milOn = mil_; }

string DTC::getSystem() const { return system; }
void DTC::setSystem(string sys_) { system = sys_; }

string DTC::getOrigin() const { return origin; }
void DTC::setOrigin(string origin_) { origin = origin_; }

void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }

void DTC::incrementOccurrence() {
    
    int occ = getOccurrenceCount();
    
    if (occ < 0) occ = 0;
    setOccurrenceCount(occ + 1);
    setLastOccurrenceTime(time(nullptr));
}

void DTC::toggleMIL() { setMilOn(!getMilOn()); }

void DTC::markConfirmed() {
    setConfirmed(true);
    setPending(false);
}

void DTC::printDTCInfo() const {
    cout << "\n========== DTC Information ==========" << endl;
    cout << "Code: " << getCode() << endl;
    cout << "Description: " << getDescription() << endl;
    cout << "Active: " << (getActive() ? "Yes" : "No") << endl;
    cout << "Occurrence Count: " << getOccurrenceCount() << endl;

    time_t lt = getLastOccurrenceTime();
    if (lt != 0 && lt <= time(nullptr)) {

        cout << "Last Occurrence Time: " << ctime(&lt);
    } else {
        cout << "Last Occurrence Time: N/A" << endl;
    }

    cout << "Severity Level: ";
    switch (getSeverityLevel()) {
        case INFO: cout << "INFO"; break;
        case WARN: cout << "WARN"; break;
        case CRIT: cout << "CRIT"; break;
        default: cout << "INFO"; break;
    }
    cout << endl;

    cout << "Confirmed: " << (getConfirmed() ? "Yes" : "No") << endl;
    cout << "Pending: " << (getPending() ? "Yes" : "No") << endl;
    cout << "MIL On: " << (getMilOn() ? "Yes" : "No") << endl;
    cout << "System: " << getSystem() << endl;
    cout << "Origin: " << getOrigin() << endl;
    cout << "====================================" << endl;
}


double DTC::computeRiskScore() const {
  
    double severityComp = 10.0; 
    int sev = static_cast<int>(getSeverityLevel());
    if (sev == INFO) severityComp = 10.0;
    else if (sev == WARN) severityComp = 40.0;
    else if (sev == CRIT) severityComp = 80.0;
    else severityComp = 10.0; 

   
    int occ = getOccurrenceCount();
    if (occ < 0) occ = 0;
    double occurrenceComp = static_cast<double>(occ) * 5.0;
    if (occurrenceComp > 50.0) occurrenceComp = 50.0;

   
    double ageComp = 0.0;
    time_t last = getLastOccurrenceTime();
    time_t nowt = time(nullptr);

  
    const long RECENT_WINDOW = 3600;                    
    const long MAX_WINDOW = 30L * 24L * 3600L;          
    const double AGE_MAX = 20.0;

    if (last == 0 || last > nowt) {
       
        ageComp = 0.0;
    } else {
        long ageSeconds = static_cast<long>(nowt - last);
        if (ageSeconds <= RECENT_WINDOW) {
            ageComp = AGE_MAX;
        } else if (ageSeconds >= MAX_WINDOW) {
            ageComp = 0.0;
        } else {
            double t = static_cast<double>(ageSeconds - RECENT_WINDOW) / static_cast<double>(MAX_WINDOW - RECENT_WINDOW);
            ageComp = AGE_MAX * (1.0 - t);
            if (ageComp < 0.0) ageComp = 0.0;
            if (ageComp > AGE_MAX) ageComp = AGE_MAX;
        }
    }

    double milMultiplier = getMilOn() ? 1.25 : 1.0;

    double raw = (severityComp + occurrenceComp + ageComp) * milMultiplier;


    if (raw < 0.0) raw = 0.0;
    if (raw > 100.0) raw = 100.0;
    return raw;
}

std::string DTC::recommendAction() const {
    

    double score = computeRiskScore();

    if (getConfirmed() && score > 75.0) {
        return "Immediate attention: isolate system and stop if unsafe";
    }
    if (getConfirmed() && score > 45.0) {
        return "Schedule urgent repair";
    }
    if (getMilOn() && score > 30.0) {
        return "Drive restricted: visit service soon";
    }
    if (score > 20.0) {
        return "Monitor: record and re-evaluate";
    }
    return "Informational: no immediate action";
}

bool DTC::mergelfSameCode(const DTC& other) {
    
    if (getCode() != other.getCode()) return false;
    if (getSystem() != other.getSystem()) return false;

    long long a = static_cast<long long>(getOccurrenceCount());
    long long b = static_cast<long long>(other.getOccurrenceCount());
    if (a < 0) a = 0; 
    if (b < 0) b = 0;
    long long sum = a + b;
    if (sum > static_cast<long long>(INT_MAX)) {
        setOccurrenceCount(INT_MAX);
    } else {
        setOccurrenceCount(static_cast<int>(sum));
    }

    time_t t1 = getLastOccurrenceTime();
    time_t t2 = other.getLastOccurrenceTime();
    if (t1 < 0) t1 = 0;
    if (t2 < 0) t2 = 0;
    time_t mx = (t1 >= t2) ? t1 : t2;
    setLastOccurrenceTime(mx);

    setConfirmed(getConfirmed() || other.getConfirmed());
    setPending(getPending() || other.getPending());
    setMilOn(getMilOn() || other.getMilOn());

    if (getOrigin().empty() && !other.getOrigin().empty()) {
        setOrigin(other.getOrigin());
    }

    if (getDescription().empty() && !other.getDescription().empty()) {
        setDescription(other.getDescription());
    }

    setActive(getActive() || other.getActive());

    if (getLastOccurrenceTime() < 0) setLastOccurrenceTime(0);
    if (getOccurrenceCount() < 0) setOccurrenceCount(0);

    return true;
}
