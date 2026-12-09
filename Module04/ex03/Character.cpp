/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 21:49:01 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/16 01:20:35 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character():name("Default"){
	for (int i = 0; i < 4; i++)
		inventory[i] = 0;
}

Character::Character(const std::string& name):name(name){
	for (size_t i = 0; i < 4; i++)
		inventory[i] = 0;
}

Character::Character(const Character& other): name(other.name)
{
	for (size_t i = 0; i < 4; i++)
	{
		if (other.inventory[i])
			inventory[i] = other.inventory[i]->clone();
		else
			inventory[i] = 0;
	}
}

Character&Character::operator=(const Character& other)
{
	if (this != &other)
	{
		for (int i = 0; i < 4; i++)
		{
			delete inventory[i];
			if (other.inventory[i])
				inventory[i] = other.inventory[i]->clone();
			else
				inventory[i] = 0;
		}
	}
	return *this;
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
	{
		delete inventory[i];
		inventory[i] = 0;
	}
}

std::string const & Character::getName() const
{
	return name;
}

void Character::equip(AMateria* m)
{
	if (!m)
		return;

	for (size_t i = 0; i < 4; i++)
	{
		if (!inventory[i])
		{
			inventory[i] = m->clone();
			delete m;
			return;
		}
	}
	delete m;
}

void Character::unequip(int idx)
{
	if (idx > 3 || idx < 0 || !inventory[idx])
		return;
	delete inventory[idx];
	inventory[idx] = 0;
}

void Character::use(int idx, ICharacter& target)
{
	if (idx < 0 || idx >= 4 || !inventory[idx])
		return ;
	inventory[idx]->use(target);
}