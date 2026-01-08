#include "event.h"

// ------------------- Event Implementation -------------------

Event::Event(std::string src, std::string data)
    : source(std::move(src)), payload(std::move(data)) {}

Event::Event(Event&& other) noexcept
    : source(std::move(other.source)), payload(std::move(other.payload)) {}

Event& Event::operator=(Event&& other) noexcept {
    if (this != &other) {
        source = std::move(other.source);
        payload = std::move(other.payload);
    }
    return *this;
}

std::string Event::getSource() const { return source; }
std::string Event::getPayload() const { return payload; }

// ------------------- Aggregator Implementation -------------------

Aggregator::Aggregator(std::string n)
    : name(std::move(n)) {}

Aggregator::Aggregator(Aggregator&& other) noexcept {
    std::scoped_lock lock(other.mtx);
    name = std::move(other.name);
}

Aggregator& Aggregator::operator=(Aggregator&& other) noexcept {
    if (this != &other) {
        std::scoped_lock lock(mtx, other.mtx);
        name = std::move(other.name);
    }
    return *this;
}

void Aggregator::process(Event ev, const std::function<std::string(const Event&)>& preproc) const {
    std::lock_guard<std::mutex> lock(mtx);
    std::string processed = preproc(ev);
    std::cout << "[" << name << "] processed -> " << processed << std::endl;
}
