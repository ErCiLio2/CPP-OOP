#include "functions.hpp"
#include <cstdlib>

Base *generate(void)
{
  int type = rand() % 3;

  switch (type)
  {
    case 0:
      return new A();
    case 1:
      return new B();
    default:
      return new C();
  }
}

void identify(Base *p) 
{
  if (dynamic_cast<A *>(p))
    std::cout << "A" << std::endl;
  else if (dynamic_cast<B *>(p))
    std::cout << "B" << std::endl;
  else if (dynamic_cast<C *>(p))
    std::cout << "C" << std::endl;
}

void identify(Base &p) {
  try {
    A &a = dynamic_cast<A&>(p);
    (void)a;
    std::cout << "A" << std::endl;
  } catch (...) { }
  try {
    B &b = dynamic_cast<B&>(p);
    (void)b;
    std::cout << "B" << std::endl;
  } catch (...) { }
  
  try {
    C &c = dynamic_cast<C&>(p);
    (void)c;
    std::cout << "C" << std::endl;
  } catch (...) { }
}

