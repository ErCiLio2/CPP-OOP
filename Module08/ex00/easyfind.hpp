#ifndef EASYFIND_H
#define EASYFIND_H
#include <algorithm>

template <typename T> typename T::iterator easyfind(T &c, int n) {
  return std::find(c.begin(), c.end(), n);
}

template <typename T> typename T::const_iterator easyfind(const T &c, int n) {
  return std::find(c.begin(), c.end(), n);
}
#endif
