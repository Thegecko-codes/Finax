#include "../../include/core/money.hpp"
#include <cstdint>
#include <limits>
#include <compare>
#include <stdexcept>

namespace finax::core {
  Money::Money(std::int64_t amt) 
    : money(amt) {}

  std::int64_t Money::get_money() const {
    return money;
  }

  Money Money::operator+(const Money &other) const {
    if((other.money > 0 && std::numeric_limits<int64_t>:: max() - other.money < money) || (other.money < 0 && std::numeric_limits<int64_t>:: min() - other.money > money)) {
      throw std::overflow_error("Overflow Of Money...");
    }
    return Money(other.money + money);
  }

  Money& Money::operator+=(const Money &other) {
    *this = *this + other;
    return *this;
  }

  Money Money::operator-(const Money &other) const {
    if((other.money < 0 && std::numeric_limits<int64_t>:: min() + other.money > money) || (other.money > 0 && std::numeric_limits<int64_t>:: max() + other.money < money)) {
      throw std::overflow_error("Overflow Of Money...");
    }
    return Money(other.money - money);
  }

  Money& Money::operator-=(const Money &other) {
    *this = *this - other;
    return *this;
  }

  auto Money::compare(const Money &other) const {
    return money <=> other.money;
  }

}
