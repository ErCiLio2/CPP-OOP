/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:23:22 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/15 21:37:34 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
	std::cout << "+Dog: Default Constructor called." << std::endl;
}

Dog::Dog(const Dog &other)
{
	this->type = other.type;
	std::cout << "Dog: Copy Constructor called." << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
	if (this != &other)
		type = other.type;
	std::cout << "Dog: Copy Assignment Operator called." << std::endl;
	return *this;
}

Dog::~Dog()
{
	std::cout << "-Dog: Destructor called." << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Au Au!" << std::endl;
}