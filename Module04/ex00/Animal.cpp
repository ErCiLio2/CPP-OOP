/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 17:55:39 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/16 16:37:36 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Animal")
{
	std::cout << "+Animal: Default Constructor called for: " << type << std::endl;
}

Animal::Animal(const std::string type) : type(type)
{
	std::cout << "+Animal: Parametrized Constructor called for: " << type << std::endl;
}

Animal::Animal(const Animal &other)
{
	this->type = other.type;
	std::cout << "+Animal: Copy Constructor called for: " << type << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
	if (this != &other)
		this->type = other.type;
	std::cout << "Animal: Copy Assignment Operator called for: " << type << std::endl;
	return *this;
}

Animal::~Animal()
{
	std::cout << "-Animal: Destructor called!" << std::endl;
}

void Animal::makeSound() const
{
	std::cout << "Rrsrshhh!" << std::endl;
}

std::string Animal::getType() const
{
	return type;
}