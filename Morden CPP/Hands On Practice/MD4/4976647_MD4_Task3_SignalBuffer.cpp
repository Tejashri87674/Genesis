#include "4976647_MD4_Task3_SignalBuffer.h"
#include<iostream>   

  SignalBuffer::SignalBuffer(int id_,std::string source_,float strength_,std::uint64_t time_,Status status_):
  id(id_),source(std::move(source_)),strength(strength_),timestamp(time_),status(status_){}
   SignalBuffer:: SignalBuffer(SignalBuffer&& other)noexcept:
   id(other.id),source(std::move(other.source)),strength(other.strength),timestamp(other.timestamp),status(other.status){
    other.id=-1;
    other.strength=0.0f;
    other.timestamp=0;
    other.status=Status::LOST;
    other.source="MOVED";
   }
   SignalBuffer& SignalBuffer:: operator=(SignalBuffer&& other)noexcept{
    if(this!=&other){
      id=other.id;
      source=std::move(other.source);
      strength=other.strength;
      timestamp=other.timestamp;
      status=other.status;
      other.id=-1;
    other.strength=0.0f;
    other.timestamp=0;
    other.status=Status::LOST;
    other.source="MOVED";
    }
return *this;
   }
    void SignalBuffer:: updateStrength(float s) noexcept{
      strength=s;
    }
    void SignalBuffer::setStatus(Status&& st) noexcept{
      status=std::move(st);
    }
    void SignalBuffer:: print()const{
      std::cout<<" id "<<id<<" source "<<source<<" strength "<<strength<<" time "<<timestamp<<std::endl;
      switch (status)
      {
      case Status::VALID:
        std::cout<<"VALID\n";
        break;
      case Status::WEAK:
        std::cout<<"WEAK\n";
        break;
        case Status::LOST:
        std::cout<<"LOST\n";
        break;
      }
    }
    float SignalBuffer::getStrength()const noexcept{
      return strength;
    }
    Status SignalBuffer::getStatus()const noexcept{
      return status;
    }

void logByRef(const SignalBuffer&b){
  std::cout<<"by lvalue\n";
  b.print();
}
void logByRRef(SignalBuffer&&b){
 std::cout<<"by rvalue\n";
  b.print();
}
void logByPtr(const SignalBuffer*b){
   std::cout<<"by pointer\n";
  b->print();
}