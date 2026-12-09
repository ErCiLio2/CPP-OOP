/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 02:05:15 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 02:42:56 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

// Default Constructor
DiamondTrap::DiamondTrap()
	: ClapTrap("Default_clap_name"), ScavTrap(), FragTrap()
{
	_name = "Default Diamond";
	_hitPoints = FragTrap::_hitPoints;		 // 100
	_energyPoints = ScavTrap::_energyPoints; // 50
	_attackDamage = FragTrap::_attackDamage; // 30
	std::cout << "DiamondTrap default constructor called for " << _name << std::endl;
}

// Parameterized Constructor
DiamondTrap::DiamondTrap(const std::string &name)
	: ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name)
{
	_name = name;
	_hitPoints = FragTrap::_hitPoints;		 // 100
	_energyPoints = ScavTrap::_energyPoints; // 50
	_attackDamage = FragTrap::_attackDamage; // 30
	std::cout << "DiamondTrap parameterized constructor called for " << _name << std::endl;
}

// Copy Constructor
DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other), ScavTrap(other), FragTrap(other)
{
	std::cout << "DiamondTrap copy constructor called" << std::endl;
	*this = other;
}

// Destructor
DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap destructor called for " << _name << std::endl;
}

// Assignment Operator
DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	std::cout << "DiamondTrap assignment operator called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
		_name = other._name;
	}
	return *this;
}

// Override attack to use ScavTrap's attack
void DiamondTrap::attack(const std::string &target)
{
	ScavTrap::attack(target);
}

// Special ability
void DiamondTrap::whoAmI()
{
	std::cout << "I am " << _name << " and my ClapTrap name is " << ClapTrap::_name << std::endl;
}