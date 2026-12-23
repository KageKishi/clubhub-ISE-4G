#pragma once

#include <chrono>
#include <string>
#include <utility>

namespace clubhub {

class Event {
public:
    Event(int id, std::string title, std::chrono::sys_seconds start,
          std::string location, int capacity, std::string description)
        : id_(id),
          title_(std::move(title)),
          start_(start),
          location_(std::move(location)),
          capacity_(capacity),
          description_(std::move(description)) {}

    int id() const { return id_; }
    const std::string& title() const { return title_; }
    std::chrono::sys_seconds start() const { return start_; }
    const std::string& location() const { return location_; }
    int capacity() const { return capacity_; }
    const std::string& description() const { return description_; }
    bool isInPast(std::chrono::sys_seconds now) const { return start_ <= now; }

private:
    int id_;
    std::string title_;
    std::chrono::sys_seconds start_;
    std::string location_;
    int capacity_;
    std::string description_;
};

}  // namespace clubhub
