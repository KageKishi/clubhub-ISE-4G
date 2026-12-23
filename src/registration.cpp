#include "clubhub/registration.hpp"

#include "clubhub/registration_rules.hpp"

#include <chrono>
#include <utility>

namespace clubhub {

Registration::Registration(int id, int eventId, std::string studentId,
                           std::chrono::sys_seconds registeredAt)
    : id_(id),
      eventId_(eventId),
      studentId_(std::move(studentId)),
      registeredAt_(registeredAt) {}

void Registration::cancel(std::chrono::sys_seconds now,
                          std::chrono::sys_seconds eventStart) {
    if (now >= eventStart - std::chrono::hours{24}) {
        throw RegistrationError("Cancellation closes 24 hours before the event");
    }
    status_ = next(status_, Trigger::Cancel);
}

void Registration::checkIn() {
    status_ = next(status_, Trigger::CheckIn);
}

void Registration::promoteFromWaitlist() {
    status_ = next(status_, Trigger::SeatFreed);
}

}  // namespace clubhub
