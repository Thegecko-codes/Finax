#include "../../include/presentation/format.hpp"
#include <cstdint>
#include <string>

namespace finax::presentation {
  std::string Format::to_float(int64_t sum) const {
    int64_t placeholder = 100LL;
    int64_t major = sum/placeholder;
    int64_t minor = sum%placeholder;
    std::string ret = std::to_string(major)+"."+std::to_string(minor);
    return ret;
  }
  std::string Format::to_international(std::string sum) const {
    int cr = 1;
    std::string ret = "";
    for(char c : sum) {
      ret.push_back(c);
      if(c != '.' && cr % 3 == 0) {
        ret.push_back(',');
      }
    }
    return ret;
  }
}
