#pragma once

#include <chrono>
#include <string>

#include "clubhub/event_repository.hpp"
#include "clubhub/registration.hpp"
#include "clubhub/registration_repository.hpp"

namespace clubhub {

class RegistrationService {
public:
    RegistrationService(EventRepository& events, RegistrationRepository& registrations)
        : events_(events), registrations_(registrations) {}

    Registration registerStudent(const std::string& studentId, int eventId,
                                 std::chrono::sys_seconds now);
    void cancel(int registrationId, std::chrono::sys_seconds now,
                std::chrono::sys_seconds eventStart);
    void checkIn(int registrationId);

private:
    EventRepository& events_;
    RegistrationRepository& registrations_;
};

}  // namespace clubhub
