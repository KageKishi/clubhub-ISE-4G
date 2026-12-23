#include "clubhub/club.hpp"

#include <stdexcept>
#include <utility>

namespace clubhub {

Club::Club(int id, std::string name, std::string description, ClubStatus status)
    : id_(id),
      name_(std::move(name)),
      description_(std::move(description)),
      status_(status) {}

void Club::approve() {
    status_ = ClubStatus::Approved;
}

void Club::reject() {
    status_ = ClubStatus::Rejected;
}

void Club::publish(Event event) {
    if (status_ != ClubStatus::Approved) {
        throw std::logic_error("Only approved clubs can publish events");
    }
    events_.push_back(std::move(event));
}

}  // namespace clubhub
