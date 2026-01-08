#include<iostream>
#include<string>

class Sensor{
 private:
 std::string name;
 int priority;
 double reading;
 public:
 Sensor();
 Sensor(std::string name,int priority,double reading);
 
 Sensor(const Sensor&)=default;
 Sensor(const Sensor&&)=default;
 Sensor& operator=(const Sensor&)=default;
 Sensor& operator=(const Sensor&&)=default;
 ~Sensor()=default;

 void display()const;

 std::string getName() const { return name; }
 void setName(const std::string &name_) { name = name_; }

 int getPriority() const { return priority; }
 void setPriority(int priority_) { priority = priority_; }
};