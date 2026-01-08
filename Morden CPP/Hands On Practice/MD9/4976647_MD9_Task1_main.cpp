#include "4976647_MD9_Task1_logger.h"
#include<iostream>
#include<thread>
#include<vector>
#include<chrono>
#include<functional>

int main(){
    std::vector<Logger> loggers;
    loggers.emplace_back("Navigation");
    loggers.emplace_back("Vision");
    loggers.emplace_back("Control");
    std::vector<std::thread>threads;
    for(auto& logger:loggers){
    std::function<void(int)> task=std::ref(logger);
    threads.emplace_back(task,5);
    }
  for(auto& t:threads){
    if(t.joinable()){
        t.join();
    }
  }
  std::cout<<"All logging finished\n";
  return 0;
}