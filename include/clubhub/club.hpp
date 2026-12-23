#pragma once

#include <string>
#include <vector>

#include "clubhub/event.hpp"

namespace clubhub {

enum class ClubStatus { Pending, Approved, Rejected };

class Club {
public:
    Club(int id, std::string name, std::string description,
         ClubStatus status = ClubStatus::Pending);

    int id() const { return id_; }
    const std::string& name() const { return name_; }
    const std::string& description() const { return description_; }
    ClubStatus status() const { return status_; }
    const std::vector<Event>& events() const { return events_; }

    void approve();
    void reject();
    void publish(Event event);

private:
    int id_;
    std::string name_;
    std::string description_;
    ClubStatus status_;
    std::vector<Event> events_;
};

}  // namespace clubhub
