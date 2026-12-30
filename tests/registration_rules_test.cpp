#include <chrono>
#include <stdexcept>

#include <gtest/gtest.h>

#include "clubhub/club.hpp"
#include "clubhub/event.hpp"
#include "clubhub/event_repository.hpp"
#include "clubhub/registration.hpp"
#include "clubhub/registration_repository.hpp"
#include "clubhub/registration_rules.hpp"
#include "clubhub/registration_service.hpp"
#include "clubhub/student.hpp"

using clubhub::Club;
using clubhub::ClubStatus;
using clubhub::Event;
using clubhub::IllegalTransition;
using clubhub::Registration;
using clubhub::RegistrationStatus;
using clubhub::Student;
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

TEST(Registration, CancelLessThan24hBeforeStartThrows) {
    using namespace std::chrono;
    const sys_seconds now{seconds{1'000'000}};
    Registration registration{1, 12, "e20230001", now};

    EXPECT_THROW(registration.cancel(now, now + hours{24} - seconds{1}),
                 clubhub::RegistrationError);
}

TEST(Registration, CancelExactly24hBeforeStartSucceeds) {
    using namespace std::chrono;
    const sys_seconds now{seconds{1'000'000}};
    Registration registration{1, 12, "e20230001", now};

    EXPECT_NO_THROW(registration.cancel(now, now + hours{24}));
    EXPECT_EQ(registration.status(), RegistrationStatus::Cancelled);
}

TEST(DomainRules, UnapprovedClubCannotPublishEvent) {
    using namespace std::chrono;
    Club club{1, "Robotics Club", "Build robots"};
    Event event{10, "Arduino 101", sys_seconds{seconds{2'000'000}}, "Room 201", 30, "Intro"};

    EXPECT_THROW(club.publish(event), std::logic_error);
    club.approve();
    EXPECT_EQ(club.status(), ClubStatus::Approved);
    EXPECT_NO_THROW(club.publish(event));
    EXPECT_EQ(club.events().size(), 1U);
}

TEST(DomainRules, StudentPhoneIsOptional) {
    Student withoutPhone{"e20230001", "Dara", "dara@example.edu"};
    EXPECT_FALSE(withoutPhone.hasPhone());

    Student withPhone{"e20230002", "Sok", "sok@example.edu", "012 345 678"};
    EXPECT_TRUE(withPhone.hasPhone());
}
