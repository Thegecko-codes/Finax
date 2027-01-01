#ifndef INC_CORE_MONEY_HPP
#define INC_CORE_MONEY_HPP

#include <cstdint>

namespace finax::core {
  class Money {
    private:
      std::int64_t money;
    public:
      explicit Money(std::int64_t amt = 0);
      std::int64_t get_money() const;
      Money operator+(const Money &other) const;
      Money operator-(const Money &other) const;
      Money& operator+=(const Money &other);
      Money& operator-=(const Money &other);
      auto compare(const Money &other) const;
  };
}

#endif // !INC_CORE_MONEY
