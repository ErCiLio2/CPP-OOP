/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 11:13:57 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 01:56:06 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap{
protected: // Mudado de private para protected
	std::string _name;
	int			_attackDamage;
	int			_energyPoints;
	int			_hitPoints;

public:
	ClapTrap();
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap& other);
	ClapTrap& operator=(const ClapTrap& other);
	virtual ~ClapTrap(); // Virtual para destruição correta

	// Member Functions
	virtual void attack(const std::string &target); // Virtual para sobrescrita
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);

	// Getters
	std::string getName() const;
	unsigned int getHitPoints() const;
	unsigned int getEnergyPoints() const;
	unsigned int getAttackDamage() const;

	// Setters(para ScavTrap poder modificar)
	void setHitPoints(unsigned int hp);
	void setEnergyPoints(unsigned int energy);
	void setAttackDamage(unsigned int damage);
};

#endif