#include "4976647_MD1_Task2_Refactored_DTC.h"
#include <iostream>
#include <iomanip>
using namespace std;

// ---------- Constructors ----------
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

// ---------- Getters / Setters ----------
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

// ---------- Functional methods ----------
void DTC::activate() { active = true; }
void DTC::deactivate() { active = false; }

void DTC::incrementOccurrence() {
    occurrenceCount++;
    lastOccurrenceTime = time(nullptr);
}

void DTC::toggleMIL() { milOn = !milOn; }

void DTC::markConfirmed() {
    confirmed = true;
    pending = false;
}

void DTC::printDTCInfo() const {
    cout << "\n========== DTC Information ==========" << endl;
    cout << "Code: " << code << endl;
    cout << "Description: " << description << endl;
    cout << "Active: " << (active ? "Yes" : "No") << endl;
    cout << "Occurrence Count: " << occurrenceCount << endl;

    // Convert UNIX time to readable string
    if (lastOccurrenceTime != 0) {
        cout << "Last Occurrence Time: " << ctime(&lastOccurrenceTime);
    } else {
        cout << "Last Occurrence Time: N/A" << endl;
    }

    cout << "Severity Level: ";
    switch (severityLevel) {
        case INFO: cout << "INFO"; break;
        case WARN: cout << "WARN"; break;
        case CRIT: cout << "CRIT"; break;
    }
    cout << endl;

    cout << "Confirmed: " << (confirmed ? "Yes" : "No") << endl;
    cout << "Pending: " << (pending ? "Yes" : "No") << endl;
    cout << "MIL On: " << (milOn ? "Yes" : "No") << endl;
    cout << "System: " << system << endl;
    cout << "Origin: " << origin << endl;
    cout << "====================================" << endl;
}
