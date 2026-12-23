#pragma once

#include <optional>
#include <string>
#include <utility>

namespace clubhub {

class Student {
public:
    Student(std::string studentId, std::string name, std::string email,
            std::optional<std::string> phone = std::nullopt)
        : studentId_(std::move(studentId)),
          name_(std::move(name)),
          email_(std::move(email)),
          phone_(std::move(phone)) {}

    const std::string& studentId() const { return studentId_; }
    const std::string& name() const { return name_; }
    const std::string& email() const { return email_; }
    const std::optional<std::string>& phone() const { return phone_; }
    bool hasPhone() const { return phone_.has_value(); }

private:
    std::string studentId_;
    std::string name_;
    std::string email_;
    std::optional<std::string> phone_;
};

}  // namespace clubhub
