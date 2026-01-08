#ifndef SIGNALBUFFER_H
#define SIGNALBUFFER_H
#include<iostream>

enum class Status{
    VALID,
    WEAK,
    LOST
};
class SignalBuffer{
    int id{};
    std::string source;
    float strength=-999.0f;
    std::uint64_t timestamp{};
    Status status{Status::VALID};
    public:
    SignalBuffer()=default;
    SignalBuffer(int id_,std::string source_,float strength_,std::uint64_t time_,Status status_);
    SignalBuffer(SignalBuffer&&)noexcept;
    SignalBuffer& operator=(SignalBuffer&&)noexcept;
    void updateStrength(float s) noexcept;
    void setStatus(Status&& st) noexcept;
    void print()const;
    float getStrength()const noexcept;
    Status getStatus()const noexcept;
    SignalBuffer(const SignalBuffer&)=delete;
    SignalBuffer& operator=(const SignalBuffer&)=delete;
    void setStatus(const Status&)=delete;
};
void logByRef(const SignalBuffer&b);
void logByRRef(SignalBuffer&&b);
void logByPtr(const SignalBuffer*b);
#endif