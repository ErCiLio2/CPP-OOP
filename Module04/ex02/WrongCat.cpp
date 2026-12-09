/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 07:09:08 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/15 22:44:52 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat"), brain(new Brain())
{
	std::cout << "+WrongCat: Default Constructor called!" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other), brain(new Brain(*other.brain))
{
	std::cout << "WrongCat: Copy Constructor called!" << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
	if (this != &other)
	{
		WrongAnimal::operator=(other);
		delete brain;
		brain = new Brain(*other.brain);
	}
	std::cout << "WrongCat: Copy Assignment Operator called!" << std::endl;
	return *this;
}

WrongCat::~WrongCat()
{
	delete brain;
	std::cout << "~WrongCat: Destructor called!" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "Miau Miau!" << std::endl;
}