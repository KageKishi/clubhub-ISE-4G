#include <chrono>

#include <gtest/gtest.h>

#include "clubhub/registration.hpp"
#include "clubhub/registration_rules.hpp"

using clubhub::IllegalTransition;
using clubhub::Registration;
using clubhub::RegistrationStatus;
using clubhub::Trigger;

TEST(RegistrationRules, WaitlistedBecomesRegisteredWhenSeatFreed) {
    EXPECT_EQ(clubhub::next(RegistrationStatus::Waitlisted, Trigger::SeatFreed),
              RegistrationStatus::Registered);
}

TEST(RegistrationRules, WaitlistedCanBeCancelled) {
    EXPECT_EQ(clubhub::next(RegistrationStatus::Waitlisted, Trigger::Cancel),
              RegistrationStatus::Cancelled);
}

TEST(RegistrationRules, RegisteredCanBeCancelled) {
    EXPECT_EQ(clubhub::next(RegistrationStatus::Registered, Trigger::Cancel),
              RegistrationStatus::Cancelled);
}

TEST(RegistrationRules, RegisteredCanCheckIn) {
    EXPECT_EQ(clubhub::next(RegistrationStatus::Registered, Trigger::CheckIn),
              RegistrationStatus::CheckedIn);
}

TEST(RegistrationRules, CheckedInCannotBeCancelled) {
    EXPECT_THROW(clubhub::next(RegistrationStatus::CheckedIn, Trigger::Cancel),
                 IllegalTransition);
}

TEST(RegistrationRules, CancelledCannotBeCheckedIn) {
    EXPECT_THROW(clubhub::next(RegistrationStatus::Cancelled, Trigger::CheckIn),
                 IllegalTransition);
}

TEST(RegistrationRules, WaitlistedCannotCheckIn) {
    EXPECT_THROW(clubhub::next(RegistrationStatus::Waitlisted, Trigger::CheckIn),
                 IllegalTransition);
}

TEST(RegistrationRules, CancellationIsRejectedWithin24Hours) {
    using namespace std::chrono;
    const sys_seconds now{seconds{1'000'000}};
    Registration registration{1, 12, "e20230001", now};

    EXPECT_THROW(registration.cancel(now, now + hours{24}), clubhub::RegistrationError);
}
