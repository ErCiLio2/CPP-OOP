/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 14:06:24 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 02:49:01 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVPTRAP_HPP
#define SCAVPTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
public:
	// Construtores e destrutores
	ScavTrap();
	ScavTrap(const std::string &name);
	ScavTrap(const ScavTrap &other);
	virtual ~ScavTrap();

	// Operacode de atribuição
	ScavTrap &operator=(const ScavTrap &other);

	// Sobre-escrita da função
	virtual void attack(const std::string &target);

	// Habilidade especial
	void guardGate();
};

#endif