#include "4976647_MD6_Task2_DTC.h"
#include<string>
#include<iostream>
#include<exception>
using namespace std;
class InvalidAmbientTempException:public std::exception{
   std::string message;
   public:
   explicit InvalidAmbientTempException(const std::string& msg):
   message(msg){}
   const char* what() const noexcept override{
      return message.c_str();
   }

};
class InvalidAltitudeException: public std::exception{
   std::string message;
   public:
   explicit InvalidAltitudeException(const std::string& msg):
   message(msg){}
   const char* what() const noexcept override{
      return message.c_str();
   }
};
class InvalidHumidityException: public std::exception{
   std::string message;
   public:
   explicit InvalidHumidityException(const std::string& msg):
   message(msg){}
   const char* what() const noexcept override{
      return message.c_str();
   }
};
int main(){
    try{
    FullEngineDTC fullengdtc1(2200.0,128.5,38.0,125.3,78.0,"Detected during uphill highway climb");
    fullengdtc1.setaltitude(15300.1);
    fullengdtc1.setcoolantTemp(56.0);
    fullengdtc1.printFullDTCReport();
    if(fullengdtc1.getambientTemp()< -50.0 || fullengdtc1.getambientTemp()>60.0){
        throw InvalidAmbientTempException("Ambient temperature out of realistic range (-50C to 60C).");
    }
    if(fullengdtc1.getaltitude()<-100.0 || fullengdtc1.getaltitude()>10000.0){
        throw InvalidAltitudeException("Altitude must be between -100 and 10,000 metets.");
    }
    if(fullengdtc1.gethumidity()<0.0 || fullengdtc1.gethumidity()>100.0){
        throw InvalidHumidityException("Humidity must be between 0% and 100%");
    }
    }
    catch(const InvalidAltitudeException& e){
      cout<<e.what()<<endl;
    }
    catch(const InvalidAmbientTempException& e){
        cout<<e.what()<<endl;
    }
    catch(const InvalidHumidityException& e){
        cout<<e.what()<<endl;
    }

    return 0;
}