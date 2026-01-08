#include<iostream>
#include<memory>
class SmartDevice{
  public:
  virtual void activate()=0;
  virtual std::string getName()const=0;
  virtual ~SmartDevice()
  {}
};
class Light:public SmartDevice{
  private:
  std::string name;
  int brightness;
  public:
  Light(std::string name_,int brightness_):
  name(name_),brightness(brightness_){} 
  void activate() override{
    std::cout<<"Light"<<name<<"turned on at "<<brightness<<std::endl;
  }
  std::string getName()const override{
    return name;
  }
};
class Thermostat:public SmartDevice{
  private:
  std::string name;
  double temperature;
  Thermostat(std::string name_,double temperature_):
  name(name_),temperature(temperature_){}
  void activate() override{
    std::cout<<"Thermostat "<<name<<"set to "<<temperature<<std::endl;
  }
  std::string getName()const override{
    return name;
  }
};
  class SmartHomeController{
    private:
    std::vector<std::unique_ptr<SmartDevice>> devices;//store devices using heap allocation and smart pointers
    std::vector<std::function<void()>>callbacks; //store the activation actions
    public:
    //deleted copy constructor and copy assignment
    SmartHomeController(const SmartHomeController&)=delete;
    SmartHomeController& operator=(const SmartHomeConstroller&)=delete;
    //defaulted move constructor
    SmartHomeController(SmartHomeController&&)=default;
    SmartHomeController& operator=(SmartHomeController&&)=default;
    void addDevice(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate){
      callbacks.push_back(onActivate);
      devices.push_back(device);
      
    }
    void activateAll(){
      for(int i=0;i<devices.size();i++){
        devices[i]->activate();
        callbacks[i]();
      }
    }
    
  };
int main(){
  SmartHomeController obj1;
  obj1.addDevice(std::make_unique<Light>("room",42),[](){
    std::cout<<"[LOG] light activation logged\n ";
  });
  obj1.addDevice(std::make_unique<Light>("room",42),[](){
    std::cout<<"[Alert]Thermostat adjusted\n";
  });
  obj1.activateAll();
}
  
  

//Dhamarika Divya Sree
 
#include <iostream>

#include <string>

#include <vector>

#include <functional>

#include <memory>
 
//SmartDevice class 

class SmartDevice{

  public:

  //memeber functions

  virtual void activate();

  virtual std::string getName() const =0;

  virtual ~SmartDevice()=default;
 
};

// Light class derived from SmartDevice class

class Light : public SmartDevice {

  private:

  std::string name;

  int brightness;

  public:

  //constructor

  Light(const std::string& name,int brightness)

    :name(name),brightness(brightness){}

  //overridden activate function from SmartDevice class

  void activate() override{

    std::cout << "Light in " << name << "turned on at " << brightness << std::endl;

  }

  //overidden getter

  std::string getName() const override{

    return name;

  }

};

//class Thermostat derived from SmartDevice

class Thermostat : public SmartDevice{

  private:

  std::string name;

  double temperature;

  public:

  //constructor

  Thermostat(const std::string& name,double temp)

    :name(name),temperature(temp){}

  //overridden activate function from SmartDevice class

  void activate() override{

    std::cout << "Thermostat" << name << "set to temperature " <<temperature << "Celsius." << std::endl;

    }

  //overidden getter

  std::string getName() const override{

    return name;

  }

};

//class SmartHomeController derived from SmartDevice class

class SmartHomeController : public SmartDevice {

    private:

    std::vector<std::unique_ptr<SmartDevice>> devices;

    std::vector<std::function<void()>> callbacks;

    public:

  //function for adding devices using std::unique_ptr and std::function

    void addDevices(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate){

      devices.push_back(std::move(device));

      callbacks.push_back(onActivate);

    }

  //move constructor and operator

      SmartHomeController(SmartHomeController&&)=default;

    SmartHomeController& operator=(SmartHomeController&&)=default;

  //copy constructor and operator

    SmartHomeController(const SmartHomeController&)=delete;

    SmartHomeController& operator=(const SmartHomeController&)=delete;

    SmartHomeController()=default;

    //activateall function

    void activateAll(){

      for(int i=0;i<devices;++i){

        devices[i]->activate();

        callbacks[i]();

      }

    }

  //adding because of the getter function is initialized to virtual 

  std::string getName() const override{

    return "Controller";

  }

};

//main 

  int main() {

    //example for light

  Light l("LivingRoom",50);

  l.activate();

  //example for thermostat

  Thermostat t("Device",32);

    t.activate();

    //example for SmartHomeController

   SmartHomeController controller;

    //adding a device to the controller by using std::make_unique

    controller.addDevices(

      std::make_unique<Light>("LivingRoom",66),

      [](){

        std::cout << "[LOG] Light activation logged\n";

      }

    );

     controller.addDevices(

      std::make_unique<Thermostat>("Kitchen",32),

      [](){

        std::cout << "[ALERT] Kitchen thermostat adjusted.\n";

      }

    );

    controller.activateAll();

}

//header file SmartDevice.h
 
#ifndef SMARTDEVICE_H

#define SMARTDEVICE_H

#include <iostream>

#include <string>

#include <vector>

#include <memory>

#include <functional>
 
class SmartDevice{

  public:

  virtual void activate();

  virtual std::string getName() const;

  virtual ~SmartDevice();

  class Light : public SmartDevice {

  private:

  std::string name;

  int brightness;

  public:

  Light(const std::string& name,int brightness);

  void activate() override;
 
};

class Thermostat : public SmartDevice{

  private:

  std::string name;

  double temperature;

  public:

  Thermostat(const std::string& name,double temp);

  void activate() override;

  std::string getName() const override;

};
 
class SmartHomeController : public SmartDevice {

    private:

    std::vector<std::unique_ptr<SmartDevice>> devices;

    std::vector<std::function<void()>> callbacks;

    public:

    void addDevices(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate);

    SmartHomeController(const SmartHomeController&)=delete;

    SmartHomeController& operator=(const SmartHomeController&)=delete;

    SmartHomeController()=default;

    void activateAll();

  std::string getName() const override;

};

#endif

//SmartDevice.cpp file

#include "SmartDevice.h"

#include <iostream>
 
  

Light::Light(const std::string& name,int brightness)

    :name(name),brightness(brightness){}

  void Light::activate() override{

    std::cout << "Light in " << name << "turned on at " << brightness << std::endl;

  }

  std::string Light::getName() const override{

    return name;

  }

   Thermostat::Thermostat(const std::string& name,double temp)

    :name(name),temperature(temp){}

  //overridden activate function from SmartDevice class

  void Thermostat::activate() override{

    std::cout << "Thermostat" << name << "set to temperature " <<temperature << "Celsius." << std::endl;

    }

  //overidden getter

  std::string Thermostat::getName() const override{

    return name;

  }

   void SmartHomeController::addDevices(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate){

      devices.push_back(std::move(dev));

      callbacks.push_back(onActivate);

    }

   std::string getName() const override{

    return "Controller";

  }
 
    //ActivateAll function

    void SmartHomeController::activateAll(){

      for(int i=0;i<devices,++i){

        devices[i]->activate();

        callbacks[i]();

      }

    }

//main.cpp file

  #include "SmartDevice.h"

  int main(){

     Light l("LivingRoom",50);

  l.activate();

  //example for thermostat

  Thermostat t("Device",32);

    t.activate();

    //example for SmartHomeController

   SmartHomeController controller;

    //adding a device to the controller by using std::make_unique

    controller.addDevice(

      std::make_unique<Light>("LivingRoom",66),

      [](){

        std::cout << "[LOG] Light activation logged\n";

      }

    );

     controller.addDevices(

      std::make_unique<Thermostat>("Kitchen",32),

      [](){

        std::cout << "[ALERT] Kitchen thermostat adjusted.\n";

      }

    );

    controller.activateAll();

  }

 
 
  

// #### 4. Class: `SmartHomeController`

// - Manages smart devices and their activation callbacks.

// - Must include:

//   - A private `std::vector<std::unique_ptr<SmartDevice>> devices` to store devices using heap allocation and smart pointers.

//   - A private `std::vector<std::function<void()>> callbacks` to store activation actions.

//   - A method `void addDevice(std::unique_ptr<SmartDevice> device, std::function<void()> onActivate)` to add a device and its callback.

//   - A method `void activateAll()` that activates all devices and invokes their corresponding callbacks.

//   - A defaulted move constructor and move assignment operator.

//   - A deleted copy constructor and copy assignment operator to enforce move-only semantics.
 
// #### 5. Main Function Requirements

// - Instantiate a `SmartHomeController`.

// - Add at least one `Light` and one `Thermostat` using `std::make_unique`.

// - Register custom callbacks using lambda functions that print messages like `[LOG] Light activation logged` or `[ALERT] Thermostat adjusted`.

// - Call `activateAll()` to demonstrate the full functionality.
 
Obulasetty Dhathri (Unverified) no longer has access to the chat.

 
5c6 (Unverified) has temporarily joined the chat.

 
#include <iostream>

#include <string>

#include <functional>

#include <vector>
 
 
class SmartDevice{

public:

    virtual void activate() =0;

    virtual std::string getName() const = 0;

    virtual SmartDevice(){

          std::cout << "Destroying smartdevice" << endl;

    }

};

class Light : public SmartDevice{

  private:

     std::string name;

     int brightness; // 0-100

  public:

     Light(const std::string& n, int b) : name(n), brightness(b){}

     void activate() override{

       std::cout << "Light " << name << "turned on at brightness " << brightness << endl;

     }

     std::string getName() const override{

       return name;

     }

};

class Thermostat : public SmartDevice {

  private:

     std::string name;

     double temperature;

  public:

     Thermostat(const std::string& n, double t): name(n), temperature(t) {}

     void activate() override{

       std::cout << "Thermostat " << name << "set to" << temperature << "C" << endl;

     }

     std::string getName() const override{

       return name;

     }

};
 
 
// #### 4. Class: `SmartHomeController`

// - Manages smart devices and their activation callbacks.

// - Must include:

//   - A private `std::vector<std::unique_ptr<SmartDevice>> devices` to store devices using heap allocation and smart pointers.

//   - A private `std::vector<std::function<void()>> callbacks` to store activation actions.

//   - A method `void addDevice(std::unique_ptr<SmartDevice> device, std::function<void()> onActivate)` to add a device and its callback.

//   - A method `void activateAll()` that activates all devices and invokes their corresponding callbacks.

//   - A defaulted move constructor and move assignment operator.

//   - A deleted copy constructor and copy assignment operator to enforce move-only semantics.
 
// #### 5. Main Function Requirements

// - Instantiate a `SmartHomeController`.

// - Add at least one `Light` and one `Thermostat` using `std::make_unique`.

// - Register custom callbacks using lambda functions that print messages like `[LOG] Light activation logged` or `[ALERT] Thermostat adjusted`.

// - Call `activateAll()` to demonstrate the full functionality.

class SmartHomeController :  {

   private:

       std::vector<std::unique_ptr<SmartDevice>> devices;

       std::vector<std::function<void()>> callbacks;

   public:

       // method adddevice

       void addDevice(unique_ptr<SmartDevice>device){

         devices.push(move(device));

       }

       void callback(void() cb){

         callback.push(cb);

       }

       //activateall

       void activateAll(){

         for(auto&device:devices)

             device->activate();

         for(auto&cb:callbacks)

             cb();

       }

       //move constructor and move assignment 

       SmartHomeController(SmartHomeController&&);

       SmartHomeController&operator=(SmartHomeController&&)=default;

       //copy constructor and copy assisgnment

       SmartHomeController(SmartHomeController&)=delete;

       SmartHomeController&operator=(SmartHomeController&)=delete;

};

//5. main function requirements

int main(){

  SmartHomeController controller;

  // light and thermostat

  controller.addDevice(std::make_unique<Light>("Room", 65));

  controller.addDevice(std::make_unique<Thermostat>("Hall", 45.5));

  //custom callbacks 

  controller.addcallback([]() {

    std::cout << "[callback] Light activated logged" << endl;

  });

  controller.addcallback([](){

    std::cout << "[callback] Thermostat has been adjusted" << endl;

  });

  //activateAll 

  controller.activateAll();

  return 0;

  }

}
 
  

 
5c6 (Unverified) no longer has access to the chat.

 
Dhathri (Unverified) has temporarily joined the chat.

 
syed seema (Unverified) no longer has access to the chat.

 
syed seema (Unverified) has temporarily joined the chat.

 
Unknown user no longer has access to the chat.

 
syed seema (Unverified) no longer has access to the chat.

 
Veera Mahalakshmi Rayudu (Unverified) no longer has access to the chat.

 // Obulasetty Dhathri
 
#include<iostream> 
#include<string>
 
// Base class SmartDevice
class SmartDevice{
  public:
  	// virtual functions
  	virtual void activate()=0;
  	virtual std::string getName() const=0;
  	// virtual destructor
  	virtual ~SmartDevice(){}
};
 
// Derived class Light
class Light : public SmartDevice {
  private:
  	std::string name;
  	int brightness;
  public:
  	// parameterized constructor
  	Light(const std::string& name,int brightness):name(name),brightness(brightness){}
  	// overriden functions
  	void activate() override{
      std::cout<<"Light "<<name<<" turned on at "<<brightness<<std::endl;
    }
    std::string getName() const override{
    	return name;
  	}
};
 
// Derived class Thermostat
class Thermostat : public SmartDevice{
  private:
  	std::string name;
  	double temperature;
  public:
  	// parameterized constructor
  	Thermostat(const std::string name,double temperature):name(name),temperature(temperature){}
  	// overriden functions
  	void activate() override {
      std::cout<<"Thermostat "<<name<<" set to "<<temperature<<std::endl;
    }
  	std::string getName() const override{
      return name;
    }
};
 
 
// #### 4. Class: `SmartHomeController`
// - Manages smart devices and their activation callbacks.
// - Must include:
//   - A private `std::vector<std::unique_ptr<SmartDevice>> devices` to store devices using heap allocation and smart pointers.
//   - A private `std::vector<std::function<void()>> callbacks` to store activation actions.
//   - A method `void addDevice(std::unique_ptr<SmartDevice> device, std::function<void()> onActivate)` to add a device and its callback.
//   - A method `void activateAll()` that activates all devices and invokes their corresponding callbacks.
//   - A defaulted move constructor and move assignment operator.
//   - A deleted copy constructor and copy assignment operator to enforce move-only semantics.
 
// #### 5. Main Function Requirements
// - Instantiate a `SmartHomeController`.
// - Add at least one `Light` and one `Thermostat` using `std::make_unique`.
// - Register custom callbacks using lambda functions that print messages like `[LOG] Light activation logged` or `[ALERT] Thermostat adjusted`.
// - Call `activateAll()` to demonstrate the full functionality.
 
 
// class SmartHomeController
#include<vector>
#include<memory>
#include<functional>
class SmartHomeController{
  private:
  	std::vector<std::unique_ptr<SmartDevice>> devices;
  	std::vector<std::function<void()>> callbacks;
  public:
  	// default constructor
  	SmartHomeController()=default;
  	// move constructor and move assignment
  	SmartHomeController(SmartHomeController&&)=default;
  	SmartHomeController& operator=(SmartHomeController&&)=default;
  	// copy constructor and copy assignment
  	SmartHomeController(SmartHomeController&)=delete;
  	SmartHomeController& operator=(SmartHomeController&)=delete;
  	// addDevice function to add device and its callback
  	void addDevice(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate){
      devices.push_back(std::move(device));
      callbacks.push_back(onActivate);
    }
  	// activateAll function to activate all devices and its callbacks
  	void activateAll(){
      for(int i=0;i<devices.size();i++){
        devices[i]->activate();
        if(i<callbacks.size()){
          callbacks[i]();
        }
      }
    }
};
 
 
int main(){
  SmartHomeController obj1;
  obj1.addDevice(std::make_unique<Light>("Torchlight",70),[](){std::cout<<"[LOG] Light activation logged\n";});
  obj1.addDevice(std::make_unique<Thermostat>("Device",25.5),[](){std::cout<<"[ALERT] Thermostat temperature adjusted\n";});
  obj1.activateAll();
  return 0;
}
 
 
// As seperate files
 
// SmartDevice.h
#ifndef SMARTDEVICE_H
#define SMARTDEVICE_H
 
#include<iostream> 
#include<string>
 
class SmartDevice{
  public:
  	// virtual functions
  	virtual void activate()=0;
  	virtual std::string getName() const=0;
  	// virtual destructor
  	virtual ~SmartDevice(){}
};
 
#endif
 
// Light.h
#ifndef LIGHT_H
#define LIGHT_H
 
#include "SmartDevice.h"
 
class Light : public SmartDevice {
  private:
  	std::string name;
  	int brightness;
  public:
  	// Constructor
  	Light(const std::string& name,int brightness);
  	// overriden functions
  	void activate() override;
  std::string getName() const override;
};
 
#endif
 
// Light.cpp
#include "Light.h"
 
Light::Light(const std::string& name,int brightness):name(name),brightness(brightness){}
void Light::activate(){
      std::cout<<"Light "<<name<<" turned on at "<<brightness<<std::endl;
    }
std::string Light::getName() const{
    return name;
  }
 
// Thermostat.h
#ifndef THERMOSTAT_H
#define THERMOSTAT_H
 
#include "SmartDevice.h"
 
class Thermostat : public SmartDevice{
  private:
  	std::string name;
  	double temperature;
  public:
  	// parameterized constructor
  	Thermostat(const std::string name,double temperature);
  	// overriden functions
  	void activate() override;
  	std::string getName() const override;
};
 
#endif
 
// Thermostat.cpp
#include "Thermostat.h"
 
Thermostat::Thermostat(const std::string name,double temperature):name(name),temperature(temperature){}
void Thermostat::activate(){
  std::cout<<"Thermostat "<<name<<" set to "<<temperature<<std::endl;
}
std::string Thermostat::getName() const{
  return name;
}
 
// SmartHomeController.h
#ifndef SMARTHOMECONTROLLER_H
#define SMARTHOMECONTROLLER_H
 
#include "SmartDevice.h"
 
#include<vector>
#include<memory>
#include<functional>
class SmartHomeController{
  private:
  	std::vector<std::unique_ptr<SmartDevice>> devices;
  	std::vector<std::function<void()>> callbacks;
  public:
  	// default constructor
  	SmartHomeController()=default;
  	// move constructor and move assignment
  	SmartHomeController(SmartHomeController&&)=default;
  	SmartHomeController& operator=(SmartHomeController&&)=default;
  	// copy constructor and copy assignment
  	SmartHomeController(SmartHomeController&)=delete;
  	SmartHomeController& operator=(SmartHomeController&)=delete;
  	// addDevice function to add device and its callback
  	void addDevice(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate);
  	// activateAll function to activate all devices and its callbacks
  	void activateAll();
};
#endif
 
// SmartHomeController.cpp
#include "SmartHomeController.h"
 
void SmartHomeController::addDevice(std::unique_ptr<SmartDevice> device,std::function<void()> onActivate){
      devices.push_back(std::move(device));
      callbacks.push_back(onActivate);
    }
void SmartHomeController::activateAll(){
	for(int i=0;i<devices.size();i++){
    devices[i]->activate();
    if(i<callbacks.size()){
      callbacks[i]();
      }
  }
}
 
// main.cpp
#include "SmartHomeController.h"
#include "Light.h"
#include "Thermostat.h"
 
int main(){
  SmartHomeController obj1;
  obj1.addDevice(std::make_unique<Light>("Torchlight",70),[](){std::cout<<"[LOG] Light activation logged\n";});
  obj1.addDevice(std::make_unique<Thermostat>("Device",25.5),[](){std::cout<<"[ALERT] Thermostat temperature adjusted\n";});
  obj1.activateAll();
  return 0;
}