/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 02:17:29 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 16:09:16 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Point.hpp"
#include "Fixed.hpp"

// Função auxiliar para imprimir resultados formatados
void printResult(const std::string& nome, bool resultado) {
    std::cout << nome << ": " << (resultado ? "✅ DENTRO" : "❌ FORA") << std::endl;
}

int main(void) {
    std::cout << "\n╔══════════════════════════════════════════════════════════╗" << std::endl;
    std::cout << "║          TESTE COMPLETO - MÓDULO 02 - EX03             ║" << std::endl;
    std::cout << "╚══════════════════════════════════════════════════════════╝\n" << std::endl;

    // ============================================================
    // TRIÂNGULO 1: Triângulo retângulo A(0,0), B(10,0), C(0,10)
    // ============================================================
    std::cout << "📐 TRIÂNGULO 1: A(0,0), B(10,0), C(0,10)" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a1(0.0f, 0.0f);
    Point b1(10.0f, 0.0f);
    Point c1(0.0f, 10.0f);

    // Casos esperados: DENTRO
    std::cout << "\n🔹 PONTOS DENTRO (esperado: DENTRO):" << std::endl;
    printResult("  (2, 2)          ", bsp(a1, b1, c1, Point(2.0f, 2.0f)));
    printResult("  (1, 8.5)        ", bsp(a1, b1, c1, Point(1.0f, 8.5f)));
    printResult("  (4.99, 4.99)    ", bsp(a1, b1, c1, Point(4.99f, 4.99f)));
    printResult("  (0.1, 9.8)      ", bsp(a1, b1, c1, Point(0.1f, 9.8f)));
    printResult("  (9.5, 0.1)      ", bsp(a1, b1, c1, Point(9.5f, 0.1f)));
    printResult("  (3.33, 3.33)    ", bsp(a1, b1, c1, Point(3.33f, 3.33f)));

    // Casos esperados: FORA (bordas/vértices)
    std::cout << "\n🔸 PONTOS NA BORDA (esperado: FORA):" << std::endl;
    printResult("  (0, 0)          ", bsp(a1, b1, c1, Point(0.0f, 0.0f)));     // Vértice A
    printResult("  (10, 0)         ", bsp(a1, b1, c1, Point(10.0f, 0.0f)));    // Vértice B
    printResult("  (0, 10)         ", bsp(a1, b1, c1, Point(0.0f, 10.0f)));    // Vértice C
    printResult("  (5, 0)          ", bsp(a1, b1, c1, Point(5.0f, 0.0f)));     // Aresta AB
    printResult("  (0, 5)          ", bsp(a1, b1, c1, Point(0.0f, 5.0f)));     // Aresta AC
    printResult("  (4, 6)          ", bsp(a1, b1, c1, Point(4.0f, 6.0f)));     // Hipotenusa (x+y=10)
    printResult("  (2.5, 7.5)      ", bsp(a1, b1, c1, Point(2.5f, 7.5f)));     // Hipotenusa
    printResult("  (7.5, 2.5)      ", bsp(a1, b1, c1, Point(7.5f, 2.5f)));     // Hipotenusa

    // Casos esperados: FORA (exterior)
    std::cout << "\n🔹 PONTOS FORA (esperado: FORA):" << std::endl;
    printResult("  (10, 10)        ", bsp(a1, b1, c1, Point(10.0f, 10.0f)));
    printResult("  (-1, -1)        ", bsp(a1, b1, c1, Point(-1.0f, -1.0f)));
    printResult("  (11, 0)         ", bsp(a1, b1, c1, Point(11.0f, 0.0f)));
    printResult("  (0, 11)         ", bsp(a1, b1, c1, Point(0.0f, 11.0f)));
    printResult("  (6, 5)          ", bsp(a1, b1, c1, Point(6.0f, 5.0f)));     // x+y=11 > 10
    printResult("  (-5, 10)        ", bsp(a1, b1, c1, Point(-5.0f, 10.0f)));
    printResult("  (10, -5)        ", bsp(a1, b1, c1, Point(10.0f, -5.0f)));

    // ============================================================
    // TRIÂNGULO 2: Triângulo equilátero A(0,0), B(10,0), C(5,8.66)
    // ============================================================
    std::cout << "\n\n📐 TRIÂNGULO 2: A(0,0), B(10,0), C(5,8.66)" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a2(0.0f, 0.0f);
    Point b2(10.0f, 0.0f);
    Point c2(5.0f, 8.66f);

    std::cout << "\n🔹 PONTOS DENTRO:" << std::endl;
    printResult("  (5, 3)          ", bsp(a2, b2, c2, Point(5.0f, 3.0f)));
    printResult("  (3, 2)          ", bsp(a2, b2, c2, Point(3.0f, 2.0f)));
    printResult("  (7, 2)          ", bsp(a2, b2, c2, Point(7.0f, 2.0f)));
    printResult("  (5, 5)          ", bsp(a2, b2, c2, Point(5.0f, 5.0f)));

    std::cout << "\n🔸 PONTOS NA BORDA:" << std::endl;
    printResult("  (0, 0)          ", bsp(a2, b2, c2, Point(0.0f, 0.0f)));     // Vértice A
    printResult("  (10, 0)         ", bsp(a2, b2, c2, Point(10.0f, 0.0f)));    // Vértice B
    printResult("  (5, 8.66)       ", bsp(a2, b2, c2, Point(5.0f, 8.66f)));    // Vértice C
    printResult("  (5, 0)          ", bsp(a2, b2, c2, Point(5.0f, 0.0f)));     // Aresta AB
    printResult("  (2.5, 4.33)     ", bsp(a2, b2, c2, Point(2.5f, 4.33f)));    // Aresta AC
    printResult("  (7.5, 4.33)     ", bsp(a2, b2, c2, Point(7.5f, 4.33f)));    // Aresta BC

    std::cout << "\n🔹 PONTOS FORA:" << std::endl;
    printResult("  (5, 10)         ", bsp(a2, b2, c2, Point(5.0f, 10.0f)));
    printResult("  (0, 5)          ", bsp(a2, b2, c2, Point(0.0f, 5.0f)));
    printResult("  (10, 5)         ", bsp(a2, b2, c2, Point(10.0f, 5.0f)));
    printResult("  (-1, 0)         ", bsp(a2, b2, c2, Point(-1.0f, 0.0f)));

    // ============================================================
    // TRIÂNGULO 3: Triângulo pequeno (escala reduzida)
    // ============================================================
    std::cout << "\n\n📐 TRIÂNGULO 3: A(0,0), B(2,0), C(0,2)" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a3(0.0f, 0.0f);
    Point b3(2.0f, 0.0f);
    Point c3(0.0f, 2.0f);

    std::cout << "\n🔹 PONTOS DENTRO:" << std::endl;
    printResult("  (0.5, 0.5)      ", bsp(a3, b3, c3, Point(0.5f, 0.5f)));
    printResult("  (0.1, 0.1)      ", bsp(a3, b3, c3, Point(0.1f, 0.1f)));
    printResult("  (1.99, 0.01)    ", bsp(a3, b3, c3, Point(1.99f, 0.01f)));

    std::cout << "\n🔸 PONTOS NA BORDA:" << std::endl;
    printResult("  (0, 0)          ", bsp(a3, b3, c3, Point(0.0f, 0.0f)));     // Vértice A
    printResult("  (2, 0)          ", bsp(a3, b3, c3, Point(2.0f, 0.0f)));     // Vértice B
    printResult("  (0, 2)          ", bsp(a3, b3, c3, Point(0.0f, 2.0f)));     // Vértice C
    printResult("  (1, 0)          ", bsp(a3, b3, c3, Point(1.0f, 0.0f)));     // Aresta AB
    printResult("  (0, 1)          ", bsp(a3, b3, c3, Point(0.0f, 1.0f)));     // Aresta AC
    printResult("  (1, 1)          ", bsp(a3, b3, c3, Point(1.0f, 1.0f)));     // Hipotenusa

    std::cout << "\n🔹 PONTOS FORA:" << std::endl;
    printResult("  (3, 0)          ", bsp(a3, b3, c3, Point(3.0f, 0.0f)));
    printResult("  (0, 3)          ", bsp(a3, b3, c3, Point(0.0f, 3.0f)));
    printResult("  (-1, -1)        ", bsp(a3, b3, c3, Point(-1.0f, -1.0f)));

    // ============================================================
    // TRIÂNGULO 4: Triângulo com vértices em ordem horária (negativo)
    // ============================================================
    std::cout << "\n\n📐 TRIÂNGULO 4: A(0,0), B(0,10), C(10,0) (sentido horário)" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a4(0.0f, 0.0f);
    Point b4(0.0f, 10.0f);
    Point c4(10.0f, 0.0f);

    std::cout << "\n🔹 PONTOS DENTRO:" << std::endl;
    printResult("  (2, 2)          ", bsp(a4, b4, c4, Point(2.0f, 2.0f)));     // x+y=4 < 10
    printResult("  (4, 4)          ", bsp(a4, b4, c4, Point(4.0f, 4.0f)));     // x+y=8 < 10

    std::cout << "\n🔸 PONTOS NA BORDA:" << std::endl;
    printResult("  (5, 5)          ", bsp(a4, b4, c4, Point(5.0f, 5.0f)));     // Hipotenusa

    std::cout << "\n🔹 PONTOS FORA:" << std::endl;
    printResult("  (6, 6)          ", bsp(a4, b4, c4, Point(6.0f, 6.0f)));     // x+y=12 > 10

    // ============================================================
    // TESTES ADICIONAIS: Pontos com coordenadas negativas
    // ============================================================
    std::cout << "\n\n📐 TRIÂNGULO 5: A(-5,-5), B(5,-5), C(0,5)" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a5(-5.0f, -5.0f);
    Point b5(5.0f, -5.0f);
    Point c5(0.0f, 5.0f);

    std::cout << "\n🔹 PONTOS DENTRO:" << std::endl;
    printResult("  (0, 0)          ", bsp(a5, b5, c5, Point(0.0f, 0.0f)));
    printResult("  (2, -1)         ", bsp(a5, b5, c5, Point(2.0f, -1.0f)));
    printResult("  (-2, -1)        ", bsp(a5, b5, c5, Point(-2.0f, -1.0f)));

    std::cout << "\n🔸 PONTOS NA BORDA:" << std::endl;
    printResult("  (0, -5)         ", bsp(a5, b5, c5, Point(0.0f, -5.0f)));    // Aresta AB
    printResult("  (-2.5, -2.5)    ", bsp(a5, b5, c5, Point(-2.5f, -2.5f)));   // Aresta AC

    std::cout << "\n🔹 PONTOS FORA:" << std::endl;
    printResult("  (10, 0)         ", bsp(a5, b5, c5, Point(10.0f, 0.0f)));
    printResult("  (-10, 0)        ", bsp(a5, b5, c5, Point(-10.0f, 0.0f)));

    // ============================================================
    // TESTE DE ESTABILIDADE NUMÉRICA (ponto muito próximo da borda)
    // ============================================================
    std::cout << "\n\n📐 TESTE DE PRECISÃO: Ponto muito próximo da borda" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a6(0.0f, 0.0f);
    Point b6(1.0f, 0.0f);
    Point c6(0.0f, 1.0f);

    std::cout << "\n🔸 PONTOS NA BORDA (esperado: FORA):" << std::endl;
    printResult("  (0.5, 0.5)      ", bsp(a6, b6, c6, Point(0.5f, 0.5f)));     // Hipotenusa exata
    printResult("  (0.0001, 0.0001)", bsp(a6, b6, c6, Point(0.0001f, 0.0001f))); // Muito perto do vértice

    std::cout << "\n🔹 PONTOS MUITO PRÓXIMOS DA BORDA (esperado: DENTRO):" << std::endl;
    // Esses pontos estão DENTRO, mas a uma distância de ~0.0001 da hipotenusa
    printResult("  (0.49, 0.49)    ", bsp(a6, b6, c6, Point(0.49f, 0.49f)));   // x+y=0.98 < 1
    printResult("  (0.4999, 0.4999)", bsp(a6, b6, c6, Point(0.4999f, 0.4999f))); // x+y=0.9998 < 1

    std::cout << "\n🔹 PONTOS MUITO PRÓXIMOS DA BORDA (esperado: FORA):" << std::endl;
    printResult("  (0.5001, 0.5001)", bsp(a6, b6, c6, Point(0.5001f, 0.5001f))); // x+y=1.0002 > 1
    printResult("  (0.51, 0.51)    ", bsp(a6, b6, c6, Point(0.51f, 0.51f)));   // x+y=1.02 > 1

    // ============================================================
    // TESTE DE ESTABILIDADE COM NÚMEROS GRANDES
    // ============================================================
    std::cout << "\n\n📐 TESTE DE ESCALA: Triângulo grande" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    Point a7(0.0f, 0.0f);
    Point b7(1000.0f, 0.0f);
    Point c7(0.0f, 1000.0f);

    std::cout << "\n🔹 PONTOS DENTRO:" << std::endl;
    printResult("  (250, 250)      ", bsp(a7, b7, c7, Point(250.0f, 250.0f))); // x+y=500 < 1000
    printResult("  (100, 800)      ", bsp(a7, b7, c7, Point(100.0f, 800.0f))); // x+y=900 < 1000

    std::cout << "\n🔸 PONTOS NA BORDA:" << std::endl;
    printResult("  (500, 500)      ", bsp(a7, b7, c7, Point(500.0f, 500.0f))); // Hipotenusa

    std::cout << "\n🔹 PONTOS FORA:" << std::endl;
    printResult("  (501, 501)      ", bsp(a7, b7, c7, Point(501.0f, 501.0f))); // x+y=1002 > 1000

    // ============================================================
    // TESTE COM PONTOS ALEATÓRIOS
    // ============================================================
    std::cout << "\n\n📐 TESTE ALEATÓRIO: Vários pontos no Triângulo 1" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    
    // Usando o triângulo original A(0,0), B(10,0), C(0,10)
    std::cout << "\n🔹 PONTOS TESTADOS:" << std::endl;
    printResult("  (3, 3)          ", bsp(a1, b1, c1, Point(3.0f, 3.0f)));     // DENTRO (6 < 10)
    printResult("  (7, 7)          ", bsp(a1, b1, c1, Point(7.0f, 7.0f)));     // FORA (14 > 10)
    printResult("  (2, 3)          ", bsp(a1, b1, c1, Point(2.0f, 3.0f)));     // DENTRO (5 < 10)
    printResult("  (8, 1)          ", bsp(a1, b1, c1, Point(8.0f, 1.0f)));     // DENTRO (9 < 10)
    printResult("  (9, 2)          ", bsp(a1, b1, c1, Point(9.0f, 2.0f)));     // FORA (11 > 10)
    printResult("  (1.5, 8.4)      ", bsp(a1, b1, c1, Point(1.5f, 8.4f)));     // DENTRO (9.9 < 10)
    printResult("  (1.6, 8.4)      ", bsp(a1, b1, c1, Point(1.6f, 8.4f)));     // FORA (10.0 == 10, na borda)

    std::cout << "\n╔══════════════════════════════════════════════════════════╗" << std::endl;
    std::cout << "║                 TODOS OS TESTES CONCLUÍDOS!               ║" << std::endl;
    std::cout << "╚══════════════════════════════════════════════════════════╝\n" << std::endl;

    return 0;
}