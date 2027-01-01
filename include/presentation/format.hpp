#ifndef INC_PRESENTATION_FORMAT_HPP
#define INC_PRESENTATION_FORMAT_HPP

#include <cstdint>
#include <string>

namespace finax::presentation {
  class Format {
    public:
      std::string to_float(int64_t sum) const;
      std::string to_international(std::string sum) const;
  };
}
#endif // !
