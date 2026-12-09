/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 13:44:32 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 14:19:49 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type) : _type(type)
{
	std::cout << _type << ": created!" << std::endl;
}

void Weapon::setType(std::string type)
{
	_type = type;
}

const std::string &Weapon::getType()
{
	return _type;
}

Weapon::~Weapon()
{
	std::cout << _type << ": destroyed!" << std::endl;
}