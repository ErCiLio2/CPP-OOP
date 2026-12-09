#include "RPN.hpp"
#include <iostream>

int main(int ac, char **av) {
  if (ac != 2)
    return 1;
  try
  {
    std::cout << RPN(av[1]) << std::endl;
  }
  catch(const std::exception& e)
  {
    std::cerr << e.what() << '\n';
  }
  
  return 0;
}
