#include "4976647_MD4_Task3_SignalBuffer.h"
#include<iostream>  
#include<utility>

int main(){
    SignalBuffer b1;
    SignalBuffer b2(501,"Alpha",-65.0,1620000000,Status::VALID);
    SignalBuffer b3{502,"Beta",-85.0,1620000100,Status::WEAK};
    SignalBuffer b4={503,"Gamma",-120.0,1620000200,Status::LOST};
    SignalBuffer b5(504,"Delta",-70.0,1620000300,Status::VALID);
    SignalBuffer b6{505,"Epsilon",-95.0,1620000400,Status::WEAK};
    b1.updateStrength(-77.0);
    b1.setStatus(Status::VALID);
    //SignalBuffer obj1=b2;
    // SignalBuffer obj2=SignalBuffer(b3);
    SignalBuffer obj1=std::move(b2);
    SignalBuffer obj2=std::move(b1);
    logByRef(b3);
    logByRRef(std::move(b4));
    logByPtr(&b5);

    std::cout<<"lambda function\n";
    float threshold=-90.0;
    auto captureByValue=[threshold](float s){
   
        return s<threshold;
    };
    auto captureByReference=[&threshold](float s){
             threshold-=5.0;
        return s<threshold;
    };
   auto captureAllByValue=[=](float s){
    return s<threshold;
   };
   auto captureAllByRef=[&](float s){
    threshold+=2.0;
    return s<threshold;
   };
   auto initCapture=[limit=threshold+5.0f](float s){
    return s<limit;
   };
   auto mutableLambda=[threshold]()mutable{
    threshold-=1.0f;
    return threshold;
   };
   std::cout<<"mutable lambda "<<mutableLambda()<<"\n";
   SignalBuffer buffers[]={std::move(b3),std::move(b4),std::move(b5),std::move(b6),std::move(obj1),std::move(obj2)};
   SignalBuffer weakSignals[5];
   int cnt=0;
   for(auto &buf:buffers){
    if(buf.getStrength()<-90.0f || buf.getStatus()==Status::LOST){
        weakSignals[cnt++]=std::move(buf);

    }
   }
   std::cout<<"weak signals\n";
   for(int i=0;i<cnt;i++){
    weakSignals[i].print();
   }
   std::cout<<"after moves: source objects\n";
  for(auto &buf:buffers)
  buf.print();
   return 0;
}