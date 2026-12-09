/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:22:58 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/15 22:37:05 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat"), brain(new Brain())
{
	std::cout << "+Cat: Default Constructor called." << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other), brain(new Brain(*other.brain))
{
	std::cout << "Cat: Copy Constructor called." << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		delete brain;
		brain = new Brain(*other.brain);
	}
	std::cout << "Cat: Copy Assignment Operator called." << std::endl;
	return *this;
}

Cat::~Cat()
{
	if (brain)
		delete brain;
	std::cout << "-Cat: Destructor called." << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Miau Maiu!" << std::endl;
}
