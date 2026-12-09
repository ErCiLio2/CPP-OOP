#include <cstdlib>
#include <ctime>
#include <easyfind.hpp>
#include <iostream>
#include <list>
#include <vector>

template <typename T> void sorting_number(T &v) {
  if (v.size()) {
    std::cout << " ]\n=== Sorting a number ===\n";
    int target = rand() % 10;
    std::cout << target << " -> [ ";
    typename T::const_iterator n = easyfind(v, target);
    if (n != v.end())
      std::cout << *n;
    else
      std::cout<<"Not found";
    std::cout << " ] \n";
  } else
    std::cout << "] -> empty vector\n";
}

void usingvetor()
{
  std::vector<int> v;
  int size = rand() % 10;
  std::cout << "[1 - USING WITCH VECTOR ]" << std::endl << "[ ";
  for (int i(0); i < size; i++) {
    int x = rand() % 20;
    v.push_back(x);
    std::cout << x << (i < size - 1 ? " " : "");
  }
  sorting_number(v);
}

void usingList()
{
  std::list<int> l_int;
    int size = rand() % 8;
    std::cout << "\n[2 - USING WITCH LIST ]" << std::endl << "[ ";
    for (int i(0); i < size; i++) {
      int x = rand() % 20;
      l_int.push_back(x);
      std::cout << x << (i < size - 1 ? " " : "");
    }
    sorting_number(l_int);
}

int main(void) {
  srand(time(NULL));

  usingvetor();
  usingList();
  return 0;
}
