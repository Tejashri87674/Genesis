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
class EngineDTC:virtual public DTC{
    protected:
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
};
class EnvironmentalDTC:virtual public DTC{
 protected:
 float m_ambientTemperature;
 float m_altitude;
 float m_humidity;
 public:
 EnvironmentalDTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,std::string system_,std::string origin_,float ambientTemp,float altitude,float humidity);
 void printEnvironmentData();
 bool isExtremeCondition();
 float getambientTemp()const;
 float getaltitude() const;
 float gethumidity()const;
 void setambientTemp(float ambitemp);
 void setaltitude(float alti);
 void sethumidity(float humi);

};
class SmartEngineDTC:public EngineDTC,public EnvironmentalDTC{
    private:
    std::string m_faultContxtNote;
    public:
    SmartEngineDTC(std::string code_,std::string description_,bool active_,int occurCount_,time_t lastOccurenceTime_,SeverityLevel severityLevel_,bool confirmed_,bool pending_,bool milOn_,std::string system_,std::string origin_,int rpmAtFault,float coolantTemp,
    float ambiTemp,float altitude,float humidity,std::string faultConNote);
    void printSmartDTCInfo();
    bool isHighRiskFault();
    void validate();
};
class InvalidSeverityException:public std::exception{
    std::string message;
    public:
    explicit InvalidSeverityException(const std::string msg):
  message(msg){}
  const char* what()const noexcept override{
    return message.c_str();
  }
};
class NegativeRPMException:public std::exception{
    std::string message;
    public:
    explicit NegativeRPMException(const std::string msg):
    message(msg){}
    const char* what() const noexcept override{
        return message.c_str();
    }
};
class OverheatRiskException:public std::exception{
    std::string message;
    public:
    explicit OverheatRiskException(const std::string msg):
    message(msg){}
    const char* what() const noexcept override{
        return message.c_str();
    }
};
#endif