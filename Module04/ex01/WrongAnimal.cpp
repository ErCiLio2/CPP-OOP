/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 07:09:05 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/14 08:19:30 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
	std::cout << "+WrongAnimal: Default Constructor called for " << this->type << "." << std::endl;
}

WrongAnimal::WrongAnimal(const std::string type) : type(type)
{
	std::cout << "+WrongAnimal: Parametrized Constructor called for " << this->type << "." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
	std::cout << "WrongAnimal: Copy Constructor called!" << std::endl;
	*this = other;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
	if (this != &other)
		this->type = other.type;
	std::cout << "~WrongAnimal: Copy Assignment Operator!" << std::endl;
	return *this;
}
WrongAnimal::~WrongAnimal()
{
	std::cout << "~WrongAnimal: Destructor called!" << std::endl;
}

void WrongAnimal::makeSound() const
{
	std::cout << "Ghrrrr!" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return type;
}