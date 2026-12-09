#include "Array.hpp"
#include <iostream>

int main(void)
{
    // 1. Testando construtor padrão e parametrizado com size()
    std::cout << "--- Teste 1: Construtores e size() ---" << std::endl;
    Array<int> emptyArr;
    Array<int> numArr(5);
    std::cout << "Tamanho do array vazio: " << emptyArr.size() << std::endl;
    std::cout << "Tamanho do numArr: " << numArr.size() << std::endl;

    // Preenchendo o array
    for (unsigned int i = 0; i < numArr.size(); ++i) {
        numArr[i] = (i + 1) * 10;
    }

    std::cout << "Valores em numArr: ";
    for (unsigned int i = 0; i < numArr.size(); ++i) {
        std::cout << numArr[i] << " ";
    }
    std::cout << std::endl;

    // 2. Testando construtor de cópia (Deep Copy)
    std::cout << "\n--- Teste 2: Cópia Profunda (Deep Copy) ---" << std::endl;
    Array<int> copyArr(numArr);
    copyArr[0] = 999; // Modifica apenas a cópia
    std::cout << "numArr[0] (deve continuar 10): " << numArr[0] << std::endl;
    std::cout << "copyArr[0] (deve ser 999): " << copyArr[0] << std::endl;

    // 3. Testando operador de atribuição
    std::cout << "\n--- Teste 3: Operador de Atribuição ---" << std::endl;
    Array<int> assignedArr;
    assignedArr = numArr;
    assignedArr[1] = 555;
    std::cout << "numArr[1] (deve continuar 20): " << numArr[1] << std::endl;
    std::cout << "assignedArr[1] (deve ser 555): " << assignedArr[1] << std::endl;

    // 4. Testando exceções para limites inválidos (try/catch)
    std::cout << "\n--- Teste 4: Tratamento de Exceções ---" << std::endl;
    try {
        std::cout << "Acessando índice válido (2): " << numArr[2] << std::endl;
        std::cout << "Tentando acessar índice inválido (10)..." << std::endl;
        std::cout << numArr[10] << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exceção capturada com sucesso: " << e.what() << std::endl;
    }

    return 0;
}
