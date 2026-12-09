#include "functions.hpp"
#include <cstddef>
#include <cstdlib>
#include <ctime>

int main() {
  std::srand(std::time(NULL));

  for (int i = 0; i < 5; ++i) {
    Base *obj = generate();

    std::cout << "Teste " << i + 1 << ":\n";
    std::cout << "  Por ponteiro (*): ";
    identify(obj);

    std::cout << "  Por referência (&): ";
    identify(*obj);

    delete obj; // Não esquecer de liberar a memória alocada com new!
    std::cout << "-------------------\n";
  }
  return 0;
}
