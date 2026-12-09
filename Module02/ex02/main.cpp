#include <iostream>
#include "Fixed.hpp"

int main(void) {
    std::cout << "\n=== TESTE 1: CONSTRUTORES E OPERADOR << ===" << std::endl;
    Fixed a;                // Default
    Fixed b(10);           // Int constructor
    Fixed c(42.42f);       // Float constructor
    Fixed d(b);            // Copy constructor

    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "d = " << d << std::endl;

    std::cout << "\n=== TESTE 2: COMPARAÇÕES ===" << std::endl;
    std::cout << "b (10) > c (42.42)? " << (b > c) << std::endl;
    std::cout << "b (10) < c (42.42)? " << (b < c) << std::endl;
    std::cout << "b (10) == d (10)? " << (b == d) << std::endl;
    std::cout << "b (10) != c (42.42)? " << (b != c) << std::endl;

    std::cout << "\n=== TESTE 3: ARITMÉTICA ===" << std::endl;
    Fixed soma = b + c;
    Fixed sub = c - b;
    Fixed mult = b * c;
    Fixed div = c / b;

    std::cout << "b + c = " << soma << std::endl;   // 52.4219
    std::cout << "c - b = " << sub << std::endl;    // 32.4219
    std::cout << "b * c = " << mult << std::endl;   // 424.219
    std::cout << "c / b = " << div << std::endl;    // 4.24219

    std::cout << "\n=== TESTE 4: INCREMENTO / DECREMENTO (Epsilon) ===" << std::endl;
    Fixed e(1.0f);
    std::cout << "Valor inicial de e: " << e << std::endl;
    
    std::cout << "Pós-incremento (e++): " << e++ << std::endl; // Imprime 1.0, depois vira 1.00390625
    std::cout << "Valor de e após e++: " << e << std::endl;
    
    std::cout << "Pré-incremento (++e): " << ++e << std::endl; // Imprime 1.0078125 (já incrementado)
    std::cout << "Valor de e após ++e: " << e << std::endl;

    std::cout << "Pós-decremento (e--): " << e-- << std::endl; // Imprime 1.0078125, depois vira 1.00390625
    std::cout << "Valor de e após e--: " << e << std::endl;

    std::cout << "\n=== TESTE 5: FUNÇÕES ESTÁTICAS min / max ===" << std::endl;
    Fixed f(5.5f);
    Fixed g(2.2f);
    
    std::cout << "f = " << f << ", g = " << g << std::endl;
    std::cout << "min(f, g) = " << Fixed::min(f, g) << std::endl;
    std::cout << "max(f, g) = " << Fixed::max(f, g) << std::endl;

    // Teste com const (cria objetos constantes)
    const Fixed h(15.0f);
    const Fixed i(7.5f);
    std::cout << "h = " << h << ", i = " << i << std::endl;
    std::cout << "min(h, i) = " << Fixed::min(h, i) << std::endl;
    std::cout << "max(h, i) = " << Fixed::max(h, i) << std::endl;

    std::cout << "\n=== FIM DOS TESTES (Destrutores serão chamados agora) ===" << std::endl;
    return 0;
}