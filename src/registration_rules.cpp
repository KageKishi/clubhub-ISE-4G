#include "clubhub/registration_rules.hpp"

namespace clubhub {

std::string_view toString(RegistrationStatus status) {
    switch (status) {
        case RegistrationStatus::Registered:
            return "Registered";
        case RegistrationStatus::Cancelled:
            return "Cancelled";
        case RegistrationStatus::CheckedIn:
            return "CheckedIn";
        case RegistrationStatus::Waitlisted:
            return "Waitlisted";
    }
    throw IllegalTransition("Unknown registration status");
}

RegistrationStatus next(RegistrationStatus from, Trigger trigger) {
    switch (from) {
        case RegistrationStatus::Waitlisted:
            if (trigger == Trigger::SeatFreed) {
                return RegistrationStatus::Registered;
            }
            if (trigger == Trigger::Cancel) {
                return RegistrationStatus::Cancelled;
            }
            break;
        case RegistrationStatus::Registered:
            if (trigger == Trigger::Cancel) {
                return RegistrationStatus::Cancelled;
            }
            if (trigger == Trigger::CheckIn) {
                return RegistrationStatus::CheckedIn;
            }
            break;
        case RegistrationStatus::Cancelled:
        case RegistrationStatus::CheckedIn:
            break;
    }
    throw IllegalTransition("Transition is not allowed by Registration life cycle");
}

}  // namespace clubhub
