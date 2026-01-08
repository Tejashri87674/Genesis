#include  "4976647_MD6_Task1_DTC.h"
#include<iostream>
#include<string>
#include<exception>
using namespace std;

class EmptyCodeException: public std::exception{
   std::string message;
   public:
   explicit EmptyCodeException(const std::string& msg):
   message(msg){}
   const char* what() const noexcept override{
      return message.c_str();
   }
};
class InvalidTimestampException:public std::exception{
   std::string message;
   public:
   explicit InvalidTimestampException(const std::string& msg):
   message(msg){}
   const char* what() const noexcept override{
      return message.c_str();
   }
};
int main(){
   try{
 EngineDTC engdtc1("P0301","Cylinder 1 Misfire Detected",true,3,1625247600,CRIT,true,false,true,"Engine","ECU_01",3800,95.2);
 if(engdtc1.getCode()==""|| engdtc1.getCode()==" "){
   throw EmptyCodeException("DTC code cannot be empty.\n");
 }
 
 engdtc1.setPending(true);
 engdtc1.setConfirmed(false);
 engdtc1.incrementOccurrence();
 engdtc1.toggleMIL();
 engdtc1.markConfirmed();
 engdtc1.printEngineDTCInfo();
 if(engdtc1.isOverheated()){
    cout<<"engine overheated"<<endl;
 }
 else{
  cout<<"Engine not overheated"<<endl;
 }

 if(engdtc1.getLastOccurrenceTime()<0){
   throw InvalidTimestampException("Timestamp must be a valid non-negative UNIX time.\n");
 }
}
catch(const EmptyCodeException &e){
   cout<<e.what()<<endl;
}
catch(const InvalidTimestampException &msg){
  cout<<msg.what()<<endl;
}
return 0;
}