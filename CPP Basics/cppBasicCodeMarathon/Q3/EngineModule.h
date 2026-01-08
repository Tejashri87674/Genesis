#ifndef ENGINEMODULE_H
#define ENGINEMODULE_H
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
  void displayDetails();
  void updateEfficiency(float value);
  float calculatePowerOutput();
  ~EngineModule();
};
void updateAllModulesEfficiency(EngineModule* modules[],int size,float value);
void calculateTotalPowerOutput(EngineModule* modules[],int size);
#endif
