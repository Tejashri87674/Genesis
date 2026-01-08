#include "4976647_MD4_Task1_Refactored_DTC.h"
#include <iostream>
using namespace std;

// ------------------- DTC Implementation -------------------

DTC::DTC()
    : code(""), description(""), active(false), occurrenceCount(0),
      lastOccurrenceTime(0), confirmed(false), pending(false),
      milOn(false), system(""), origin("") {}

DTC::DTC(string code_, string description_, bool active_, int occurrenceCount_,
         long lastOccurrenceTime_, bool confirmed_, bool pending_, bool milOn_,
         string system_, string origin_)
    : code(code_), description(description_), active(active_),
      occurrenceCount(occurrenceCount_), lastOccurrenceTime(lastOccurrenceTime_),
      confirmed(confirmed_), pending(pending_), milOn(milOn_),
      system(system_), origin(origin_) {}

void DTC::setCode(const string& code_) { code = code_; }
void DTC::setDescription(const string& description_) { description = description_; }
void DTC::setActive(bool isActive) { active = isActive; }
void DTC::setOccurrenceCount(int count) { occurrenceCount = count; }
void DTC::setLastOccurrenceTime(long time) { lastOccurrenceTime = time; }
void DTC::setConfirmed(bool isConfirmed) { confirmed = isConfirmed; }
void DTC::setPending(bool isPending) { pending = isPending; }
void DTC::setMilOn(bool isMilOn) { milOn = isMilOn; }
void DTC::setSystem(const string& system_) { system = system_; }
void DTC::setOrigin(const string& origin_) { origin = origin_; }

void DTC::incrementOccurrence() { ++occurrenceCount; }
void DTC::toggleMIL() { milOn = !milOn; }
void DTC::markConfirmed() { confirmed = true; }

void DTC::printDTCInfo() const {
    cout << "\n--- Base DTC Information ---\n";
    cout << "Code: " << code << "\n";
    cout << "Description: " << description << "\n";
    cout << "Active: " << (active ? "Yes" : "No") << "\n";
    cout << "Occurrence Count: " << occurrenceCount << "\n";
    cout << "Last Occurrence Time: " << lastOccurrenceTime << "\n";
    cout << "Confirmed: " << (confirmed ? "Yes" : "No") << "\n";
    cout << "Pending: " << (pending ? "Yes" : "No") << "\n";
    cout << "MIL On: " << (milOn ? "Yes" : "No") << "\n";
    cout << "System: " << system << "\n";
    cout << "Origin: " << origin << "\n";
}

// ------------------- EngineDTC Implementation -------------------

EngineDTC::EngineDTC(string code_, string description_, bool active_, int occurrenceCount_,
                     long lastOccurrenceTime_, bool confirmed_, bool pending_, bool milOn_,
                     string system_, string origin_, int rpmAtFault_, float coolantTemp_)
    : DTC(code_, description_, active_, occurrenceCount_, lastOccurrenceTime_,
          confirmed_, pending_, milOn_, system_, origin_),
      rpmAtFault(rpmAtFault_), coolantTemp(coolantTemp_) {}

void EngineDTC::setRpmAtFault(int rpm) { rpmAtFault = rpm; }
void EngineDTC::setCoolantTemp(float temp) { coolantTemp = temp; }

bool EngineDTC::isOverheated() const { return coolantTemp > 120.0f; }

void EngineDTC::printEngineDTCInfo() const {
    printDTCInfo();
    cout << "\n--- Engine-Specific DTC Information ---\n";
    cout << "RPM at Fault: " << rpmAtFault << "\n";
    cout << "Coolant Temperature: " << coolantTemp << " °C\n";
}
