/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 07:09:08 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/15 21:40:12 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
	std::cout << "+WrongCat: Default Constructor called!" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other)
{
	this->type = other.type;
	std::cout << "WrongCat: Copy Constructor called!" << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
	if (this != &other)
		type = other.type;
	std::cout << "WrongCat: Copy Assignment Operator called!" << std::endl;
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "~WrongCat: Destructor called!" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "Miau Miau!" << std::endl;
}