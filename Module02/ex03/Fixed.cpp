/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 02:17:22 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 13:14:37 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(void):_rawBits(0)
{
	// std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(int const raw):_rawBits(raw * 256)
{
	// std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(float const raw):_rawBits(0)
{
	_rawBits = roundf(raw * 256);
	// std::cout << "Default constructor called" << std::endl;
};

Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
};

Fixed::Fixed(const Fixed& other)
{
	// std::cout << "Copy constructor called" << std::endl;
	*this = other;
};


int Fixed::getRawBits(void) const
{
	// std::cout << "getRawBits member function called" << std::endl;
	return this->_rawBits;
};

void Fixed::setRawBits(int const raw)
{
	_rawBits = raw;	
};

float Fixed::toFloat(void) const
{
	return (float)_rawBits/256.0f;
};

int Fixed::toInt(void) const
{
	return _rawBits/256;
}

// Operadores...

Fixed& Fixed::operator=(const Fixed& other)
{
	// std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_rawBits = other._rawBits;
	}
	return *this;
};

// --- OPERADORES DE COMPARAÇÃO (ex02) ---
bool Fixed::operator>(const Fixed& other) const
{
	return this->_rawBits > other._rawBits;
}

bool Fixed::operator<(const Fixed& other) const
{
	return this->_rawBits < other._rawBits;
}

bool Fixed::operator>=(const Fixed& other) const
{
	return this->_rawBits >= other._rawBits;
}

bool Fixed::operator<=(const Fixed& other) const
{
	return this->_rawBits <= other._rawBits;
}

bool Fixed::operator==(const Fixed& other) const
{
	return this->_rawBits == other._rawBits;
}

bool Fixed::operator!=(const Fixed& other) const
{
	return this->_rawBits != other._rawBits;
}

// --- OPERADORES ARITMÉTICOS (ex02) ---
Fixed Fixed::operator+(const Fixed& other) const
{
	Fixed result;
	result._rawBits = (this->_rawBits + other._rawBits);
	return result;
}

Fixed Fixed::operator-(const Fixed& other) const
{
	Fixed result;
	result._rawBits = this->_rawBits - other._rawBits;
	return result;
}

Fixed Fixed::operator*(const Fixed& other) const
{
	Fixed result;
	long long_raw = (this->_rawBits * other._rawBits);
	result._rawBits = (int) (long_raw / 256);
	return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
	Fixed result;
	long long_raw = (this->_rawBits * 256) / other._rawBits;
	result._rawBits = (int)(long_raw);
	return result;
}

// --- INCREMENTO / DECREMENTO (ex02) ---
Fixed& Fixed::operator++(void)
{
	++_rawBits;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed tmp(*this);
	++_rawBits;
	return tmp;
}

Fixed& Fixed::operator--(void)
{
	--_rawBits;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed tmp(*this);
	--_rawBits;
	return tmp;
}

// --- FUNÇÕES ESTÁTICAS min / max (ex02) ---
Fixed& Fixed::min(Fixed& a, Fixed& b)
{	
	return (a.toInt() > b.toInt()) ? b : a;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	return (a.toInt() > b.toInt()) ? b : a;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a.toInt() < b.toInt()) ? b : a;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a.toInt() < b.toInt()) ? b : a;
}

// --- 9. SOBRECARGA GLOBAL DO OPERADOR << (ex01) ---
std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return os;
};
