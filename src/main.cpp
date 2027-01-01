#include "core/money.hpp"
#include "presentation/format.hpp"
#include <iostream>

int main() {
  finax::core::Money wallet(50000);
  finax::core::Money income(10000);
  wallet += income;
  finax::presentation::Format format;
  std::cout << '$' << format.to_international(format.to_float(wallet.get_money()));
  return 0;
}
