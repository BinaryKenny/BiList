#ifndef STR_HPP
#define STR_HPP
#include <string>

struct Str{
  std::string res = "";
  void operator()(const char * c)
  {
    res += c;
    res += ' ';
  }
};

#endif
