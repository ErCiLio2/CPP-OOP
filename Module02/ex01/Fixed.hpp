/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 02:17:47 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 02:17:48 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>
#include <ostream>


class Fixed{
private:
	int					_rawbits;
	static const int	_fractionalBits = 8; 
public:
	Fixed(void);
	Fixed(int const raw);
	Fixed(float const raw);
	Fixed(const Fixed& other);	// Construtor de copia
	Fixed& operator=(const Fixed& other); // Operador de atribuição de copia.
	~Fixed();	// Destrutor
	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat( void ) const;
	int toInt( void ) const;
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif