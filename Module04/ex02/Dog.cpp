/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:23:22 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/15 22:37:32 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog"), brain(new Brain())
{
	std::cout << "+Dog: Default Constructor called." << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other), brain(new Brain(*other.brain))
{
	std::cout << "Dog: Copy Constructor called." << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		delete brain;
		brain = new Brain(*other.brain);
	}
	std::cout << "Dog: Copy Assignment Operator called." << std::endl;
	return *this;
}

Dog::~Dog()
{
	if (brain)
		delete brain;
	std::cout << "-Dog: Destructor called." << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Au Au!" << std::endl;
}