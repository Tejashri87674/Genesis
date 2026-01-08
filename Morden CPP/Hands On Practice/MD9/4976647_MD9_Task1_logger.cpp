#include "4976647_MD9_Task1_logger.h"
#include<iostream>
#include<thread>
#include<mutex>
#include<vector>
#include<chrono>
#include<functional>

   Logger:: Logger(std::string n):name(std::move(n)){}
   Logger::Logger(Logger&& other)noexcept{
    std::lock_guard<std::mutex>lock(other.mtx);
    name=std::move(other.name);

   }
   Logger& Logger::operator=(Logger&& other)noexcept{
    if(this!=&other){
        std::lock_guard<std::mutex>lockThis(mtx);
        std::lock_guard<std::mutex>lockOther(other.mtx);
        name=std::move(other.name);
    }
    return *this;
   }
  void Logger:: logMessage(const std::string& msg){
    std::lock_guard<std::mutex>lock(mtx);
    std::cout<<"["<<name<<"]"<<msg<<std::endl;
  }
  void Logger:: operator()(int count){
      for(int i=1;i<=count;i++){
        logMessage("Message "+std::to_string(i));
        std::this_thread::sleep_for(std::chrono::milliseconds(200));
      }
      logMessage("Finished logging\n");
  }



