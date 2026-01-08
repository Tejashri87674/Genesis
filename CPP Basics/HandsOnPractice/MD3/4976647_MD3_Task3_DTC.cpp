#include "4976647_MD3_Task3_DTC.h"
using namespace std;
int DTC::s_dtcCount=0;
DTC::DTC() : m_code(""), m_description(""), m_severity(INFO),
             m_active(false), m_confirmed(false),
             m_system(""), m_origin("") {
    ++s_dtcCount;
}
DTC::DTC(const string& code, const string& desc, SeverityLevel sev,
         bool active, bool confirmed, const string& system, const string& origin)
    : m_code(code), m_description(desc), m_severity(sev),
      m_active(active), m_confirmed(confirmed),
      m_system(system), m_origin(origin) {
    ++s_dtcCount;
}
void DTC::setCode(const string& code) { m_code = code; }
void DTC::setDescription(const string& desc) { m_description = desc; }
void DTC::setSeverity(SeverityLevel sev) { m_severity = sev; }
void DTC::setActive(bool active) { m_active = active; }
void DTC::setConfirmed(bool confirmed) { m_confirmed = confirmed; }
void DTC::setSystem(const string& sys) { m_system = sys; }
void DTC::setOrigin(const string& org) { m_origin = org; }

string DTC::getCode() const { return m_code; }
string DTC::getDescription() const { return m_description; }
SeverityLevel DTC::getSeverity() const { return m_severity; }
bool DTC::isActive() const { return m_active; }
bool DTC::isConfirmed() const { return m_confirmed; }
string DTC::getSystem() const { return m_system; }
string DTC::getOrigin() const { return m_origin; }

void DTC::printDTCInfo() const {
    cout << "Code: " << m_code<< "\nDescription: " << m_description<< "\nSeverity: " << (m_severity == CRIT ? "CRIT" : (m_severity == WARN ? "WARN" : "INFO"))<< "\nActive: " << (m_active ? "Yes" : "No")<< "\nConfirmed: " << (m_confirmed ? "Yes" : "No")<< "\nSystem: " << m_system<< "\nOrigin: " << m_origin << endl;
}

int DTC::getDTCCount() { return s_dtcCount; }
DiagnosticSession::DiagnosticSession(const string& tech,const string& id):m_technicianName(tech),m_sessionID(id),m_dtcCount(0),m_confirmedCount(0){}
void DiagnosticSession::logDTC(const DTC& dtc){
    if(m_dtcCount < 5){
        DTC temp=dtc;
        if(temp.getSeverity()== CRIT)
        temp.setActive(true);

        m_dtcs[m_dtcCount++]=temp;
        if(temp.isConfirmed())
        ++m_confirmedCount;

    }
    else{
        cout<<"Session full "<<endl;
    }
}
void DiagnosticSession::summarizeSession() {
    cout << "Technician: " << m_technicianName << "\nSession ID: " << m_sessionID<< "\nTotal DTCs Logged: " << m_dtcCount<< "\nConfirmed Faults: " << m_confirmedCount << "\n\n";
    for(int i=0;i<m_dtcCount;++i){
  cout<<" DTC "<<(i+1)<<endl;
  m_dtcs[i].printDTCInfo();
  cout<<endl;
    }
}
