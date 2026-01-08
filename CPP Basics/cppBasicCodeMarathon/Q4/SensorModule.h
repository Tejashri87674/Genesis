#ifndef SENSORMODULE_H
#define SENSORMODULE_H

enum EngineType {
    PETROL,
    DIESEL,
    HYBRID
};
class EngineModule{
    int m_id;
    float m_rpm;
    float m_temperature;
    float m_efficiency;
    EngineType m_type;
  public:
  EngineModule();
  EngineModule(int id_,float rpm_,float temperature_,float efficiency_,EngineType type_);
  //getters
  int getId()const;
  float getRPM()const;
  float getTemperature()const;
  float getEfficiency()const;
  EngineType getType()const;
  virtual void displayDetails();
  void updateEfficiency(float value);
  float calculatePowerOutput();
  virtual bool isModuleCritical();
  ~EngineModule();
};
//void updateAllModulesEfficiency(EngineModule* modules[],int size,float value);


class SensorModule: public EngineModule{
float m_ambientTemperature;
public:
SensorModule(int id,float rpm,float temperature,float efficiency,EngineType type,float ambientTemp);
 bool isModuleCritical()override;
 void displayDetails()override;
 //void updateEfficiency(float value) ;
 float calculatePowerOutput();
~SensorModule();
};
void displayCriticalModules(SensorModule* modules[],int size);
void calculateTotalPowerOutput(SensorModule* modules[],int size);

#endif