/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 02:17:44 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 02:17:45 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(void):_rawbits(0)
{
	std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(int const raw):_rawbits(0)
{
	_rawbits = raw * 256;
	std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(float const raw):_rawbits(0)
{
	_rawbits = roundf(raw * 256);
	std::cout << "Default constructor called" << std::endl;
};

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
};

Fixed::Fixed(const Fixed& other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
};

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_rawbits = other.getRawBits();
	}
	return *this;
};

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return this->_rawbits;
};

void Fixed::setRawBits(int const raw)
{
	_rawbits = raw;	
};

float Fixed::toFloat(void) const
{
	return (float)_rawbits/256.0f;
};

int Fixed::toInt(void) const
{
	return _rawbits/256;
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return os;
}