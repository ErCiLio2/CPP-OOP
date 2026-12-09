/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 02:18:00 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 02:18:01 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed{
private:
	int					_rawbits;
	static const int	_fractionalBits = 8; 
public:
	Fixed(void);	// Construtor Padrão
	Fixed(const Fixed& other);	// Construtor de copia
	Fixed& operator=(const Fixed& other); // Operador de atribuição de copia.
	~Fixed();	// Destrutor
	int getRawBits(void) const;
	void setRawBits(int const raw);
};

#endif