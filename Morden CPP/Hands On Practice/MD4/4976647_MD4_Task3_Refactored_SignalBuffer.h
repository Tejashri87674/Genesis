#ifndef SIGNALBUFFER_H
#define SIGNALBUFFER_H

#include <iostream>
#include <string>
#include <cstdint>
#include <utility>

class SignalBuffer {
public:
    enum class Status { VALID, WEAK, LOST };

private:
    int id{};
    std::string source;
    float strength = -999.0f;     // In-class initialization
    std::uint64_t timestamp{};
    Status status{Status::VALID};

public:
    // Constructors
    SignalBuffer() = default;

    SignalBuffer(int id_, std::string src_, float str_, std::uint64_t ts_, Status st_) noexcept
        : id(id_), source(std::move(src_)), strength(str_), timestamp(ts_), status(st_) {}

    // Deleted copy operations
    SignalBuffer(const SignalBuffer&) = delete;
    SignalBuffer& operator=(const SignalBuffer&) = delete;

    // Move operations
    SignalBuffer(SignalBuffer&& other) noexcept {
        id = other.id;
        source = std::move(other.source);
        strength = other.strength;
        timestamp = other.timestamp;
        status = other.status;

        // Mark moved-from object
        other.id = -1;
        other.strength = 0.0f;
        other.timestamp = 0;
        other.status = Status::LOST;
        other.source = "MOVED";
    }

    SignalBuffer& operator=(SignalBuffer&& other) noexcept {
        if (this != &other) {
            id = other.id;
            source = std::move(other.source);
            strength = other.strength;
            timestamp = other.timestamp;
            status = other.status;

            // Mark moved-from object
            other.id = -1;
            other.strength = 0.0f;
            other.timestamp = 0;
            other.status = Status::LOST;
            other.source = "MOVED";
        }
        return *this;
    }

    // Member functions
    void updateStrength(float s) noexcept { strength = s; }

    void setStatus(Status&& s) noexcept { status = std::move(s); }

    void print() const noexcept {
        std::cout << "ID: " << id
                  << " | Source: " << source
                  << " | Strength: " << strength
                  << " | Timestamp: " << timestamp
                  << " | Status: " << statusToString() << '\n';
    }

    float getStrength() const noexcept { return strength; }
    Status getStatus() const noexcept { return status; }

    std::string statusToString() const noexcept {
        switch (status) {
            case Status::VALID: return "VALID";
            case Status::WEAK:  return "WEAK";
            case Status::LOST:  return "LOST";
        }
        return "UNKNOWN";
    }
};

// Deleted const-lvalue setter
inline void setStatus(const SignalBuffer::Status&) = delete;

// Global logging functions
void logByRef(const SignalBuffer& b);
void logByRRef(SignalBuffer&& b);
void logByPtr(const SignalBuffer* b);

#endif
