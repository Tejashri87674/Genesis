#ifndef LOGGER_H
#define LOGGER_H
#include<iostream>
#include<thread>
#include<mutex>
#include<chrono>


class Logger{
    std::string name;
    std::mutex mtx;
    public:
   explicit Logger(std::string n);
    Logger(const Logger&)=delete;
   Logger& operator=(const Logger&)=delete;
   Logger(Logger&&)noexcept;
  Logger& operator=(Logger&&)noexcept;
  void logMessage(const std::string& msg);
  void operator()(int count);

};

#endif