#include "4976647_MD3_Task3_DTC.h"
using namespace std;
int main(){
    DTC dtc1("P0301", "Cylinder 1 Misfire Detected", CRIT, false, true, "Engine", "ECU_01");
    DTC dtc2("U0100", "Lost Comm with ECM/PCM", WARN, false, false, "Network", "ECU_02");
    DiagnosticSession session("John Joshi","SESSION_001");
    session.logDTC(dtc1);
    session.logDTC(dtc2);
    session.summarizeSession();
    cout<<DTC::getDTCCount()<<endl;
    return 0;

}