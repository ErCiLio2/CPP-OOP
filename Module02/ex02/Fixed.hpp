/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 02:17:29 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 02:17:30 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath> 
class Fixed {
private:
    int                 _rawBits;
    static const int    _fractionalBits = 8; // 8 bits fracionários

public:
    // --- 1. ORTODOXOS (Canônicos) ---
    Fixed();                            // Construtor padrão
    Fixed(const Fixed& other);          // Construtor de cópia
    Fixed& operator=(const Fixed& other); // Atribuição de cópia
    ~Fixed();                           // Destrutor

    // --- 2. CONSTRUTORES ADICIONAIS (ex01) ---
    Fixed(const int value);
    Fixed(const float value);

    // --- 3. CONVERSÕES (ex01) ---
    float toFloat(void) const;
    int   toInt(void) const;

    // --- 4. GETTERS / SETTERS (ex00) ---
    int getRawBits(void) const;
    void setRawBits(int const raw);

    // --- 5. OPERADORES DE COMPARAÇÃO (ex02) ---
    bool operator>(const Fixed& other) const;
    bool operator<(const Fixed& other) const;
    bool operator>=(const Fixed& other) const;
    bool operator<=(const Fixed& other) const;
    bool operator==(const Fixed& other) const;
    bool operator!=(const Fixed& other) const;

    // --- 6. OPERADORES ARITMÉTICOS (ex02) ---
    Fixed operator+(const Fixed& other) const;
    Fixed operator-(const Fixed& other) const;
    Fixed operator*(const Fixed& other) const;
    Fixed operator/(const Fixed& other) const;

    // --- 7. INCREMENTO / DECREMENTO (ex02) ---
    Fixed& operator++(void);    // PRÉ-incremento (++a)
    Fixed operator++(int);      // PÓS-incremento (a++)
    Fixed& operator--(void);    // PRÉ-decremento (--a)
    Fixed operator--(int);      // PÓS-decremento (a--)

    // --- 8. FUNÇÕES ESTÁTICAS min / max (ex02) ---
    static Fixed& min(Fixed& a, Fixed& b);
    static const Fixed& min(const Fixed& a, const Fixed& b);
    static Fixed& max(Fixed& a, Fixed& b);
    static const Fixed& max(const Fixed& a, const Fixed& b);
};

// --- 9. SOBRECARGA GLOBAL DO OPERADOR << (ex01) ---
// NÃO é membro da classe. NÃO usa 'friend' (proibido pelo manual).
std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif