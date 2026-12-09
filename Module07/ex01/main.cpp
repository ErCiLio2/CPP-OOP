#include "iter.hpp"
#include <iostream>

template <typename T>
void print(T &arg)
{
    std::cout << arg << " ";
}

void dobrar(int& n) {
    n *= 2;
}

int main(void){
    int lista[] = {4, 5, 6, 67};
    char s[] = "Salt";
    char s2[] = "FOOD";
    char *charList[] = {s, s2, NULL};

    std::string stringList[] = {"Salt", "Food", "Drink"};

    std::cout << "[ Teste 1 = Array de inteiros  (antes de dobrar, nao-const)]\n Saida: ";
    iter(lista, (static_cast<size_t>(4)), print<int>);

    iter(lista, (static_cast<size_t>(4)), dobrar);

    std::cout << "\n\n[ Teste 2 = Array de inteiros (depois de dobrar nao-const)]\n Saida: ";
    iter(lista, (static_cast<size_t>(4)), print<int>);

    std::cout << "\n\n[ Teste 3 = Array de char  (nao-const)]\n Saida: ";
    iter(s2, (static_cast<size_t>(4)), print<char>);

    std::cout << "\n\n[ Teste 4 = Array de Array char]\n Saida: ";
    iter(stringList, (static_cast<size_t>(3)), print<std::string>);
    
    std::cout << "\n\n[ Teste 5 = Array de String ]\n Saida: ";
    iter(charList, (static_cast<size_t>(2)), print<char *>);

    // A linha abaixo geraria um ERRO DE COMPILAÇÃO em C++98 se descomentada:
    // std::cout << "\n\n[ Teste 5 = Array de Const (erro )]\n Saida: ";
    // const int estatico[] = {10, 20, 30};
    // iter(estatico, (static_cast<size_t>(2)), dobrar);
    // Motivo: 'dobrar' exige int&, mas 'estatico' contém elementos const int.
    // O template protege o dado contra modificações indevidas!

    return 0;
}