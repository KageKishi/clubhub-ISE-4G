#pragma once

#include <chrono>
#include <stdexcept>
#include <string>

namespace clubhub {

enum class RegistrationStatus { Registered, Cancelled, CheckedIn, Waitlisted };

class RegistrationError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class Registration {
public:
    Registration(int id, int eventId, std::string studentId,
                 std::chrono::sys_seconds registeredAt);

    void cancel(std::chrono::sys_seconds now,
                std::chrono::sys_seconds eventStart);
    void checkIn();
    void promoteFromWaitlist();

    int id() const { return id_; }
    int eventId() const { return eventId_; }
    const std::string& studentId() const { return studentId_; }
    RegistrationStatus status() const { return status_; }
    std::chrono::sys_seconds registeredAt() const { return registeredAt_; }

private:
    int id_;
    int eventId_;
    std::string studentId_;
    RegistrationStatus status_{RegistrationStatus::Registered};
    std::chrono::sys_seconds registeredAt_;
};

}  // namespace clubhub
