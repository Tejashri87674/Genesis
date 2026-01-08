#ifndef DTC_H
#define DTC_H
#include<string>
#include<ctime>

enum SeverityLevel{
        INFO=0,
        WARN=1,
        CRIT=2
    };
class DTC{
    protected:
    std::string code;
    std::string description;
    bool active;
    int occurrenceCount;
    std::time_t lastOccurrenceTime;
    SeverityLevel severityLevel;
    bool confirmed;
    bool pending;
    bool milOn;
    std::string system;
    std::string origin;
public:
DTC();
DTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,std::string system_,std::string origin_ );
DTC(const DTC &ohter);
std::string getCode()const;
void setCode(std::string cd);
std::string getDescription()const;
void setDescription(std::string desc);
bool getActive()const;
void setActive(bool active);
int getOccurrenceCount()const;
void setOccurrenceCount(int Occurcount) ;
std::time_t getLastOccurrenceTime()const;
void setLastOccurrenceTime(std::time_t LastOccurrTime);
SeverityLevel getSeverityLevel() const;
void setSeverityLevel(SeverityLevel s);
bool getConfirmed()const;
void setConfirmed(bool confirm);
bool getPending()const;
void setPending(bool pending);
bool getMilon() const;
void setMilon(bool milon);
std::string getSystem()const;
void setSystem(std::string sys);
std::string getOrigin()const;
void setOrigin(std::string origin);

void activate();
void deactivate();
void incrementOccurrence();
void printDTCInfo();
void toggleMIL();
void markConfirmed();
};
class EngineDTC:public DTC{
    private:
    int m_rpmAtFault;
    float m_coolantTemp;
    public:
    EngineDTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,std::string system_,std::string origin_,int rpmAtFault,float coolantTemp);
    void printEngineDTCInfo();
    bool isOverheated();
    int getrpmAtFault()const;
    void setrpmAtFault(int rpm);
    float getcoolantTemp()const;
    void setcoolantTemp(float coolTemp);
    void validate();
};
class BrakeDTC:public DTC{
    private:
    float m_brakePressure;
    bool m_absEngaged;
    public:
    BrakeDTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,std::string system_,std::string origin_,float brakePressure,bool absEngaged);
    void printBrakeDTCInfo();
    bool isABSFailure();
    float getBrakePressure()const;
    void setBrakePressure(float bp);
    bool getAbsEngaged() const;
    void setAbsEngaged(bool abEn);
    void validate();
};
class ADASDTC:public DTC{
    private:
    std::string m_sensorType;
    float m_confidenceScore;
    public:
    ADASDTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,std::string system_,std::string origin_,std::string sensorType,float confidenceScore);
    void printADASDTCInfo();
    bool isSensorFaultLikely();
    std::string getSensorType()const;
    void setSensorType(std::string senType);
    float getConfidenceScore()const;
    void setConfidenceScore(float score);
    void validate();

};
class OverheatRiskException:public std::exception{
std::string message;
public:
explicit OverheatRiskException(const std::string& msg):
message(msg){}
const char* what()const noexcept override{
    return message.c_str();
}
};
class LowBrakePressureException:public std::exception{
    std::string message;
    public:
    explicit LowBrakePressureException(const std::string& msg):
    message(msg){}
    const char* what() const noexcept override{
        return message.c_str();
    }
};
class SensorConfidenceException:public std::exception{
    std::string message;
    public:
    explicit SensorConfidenceException(const std::string& msg):
    message(msg){}
    const char* what() const noexcept override{
        return message.c_str();
    }
};
#endif