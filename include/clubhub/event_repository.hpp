#pragma once

#include <chrono>
#include <optional>
#include <vector>

#include "clubhub/event.hpp"

namespace clubhub {

class EventRepository {
public:
    virtual ~EventRepository() = default;
    virtual std::optional<Event> findById(int eventId) const = 0;
    virtual std::vector<Event> findByMonth(std::chrono::year_month month) const = 0;
};

}  // namespace clubhub
