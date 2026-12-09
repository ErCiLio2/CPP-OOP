/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 13:12:04 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 14:09:31 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_H
#define WEAPON_H
#include <string>
#include <iostream>

class Weapon
{
private:
	std::string _type;

public:
	Weapon(std::string type);
	std::string getType() const;
	const std::string &getType();
	void setType(std::string type);
	~Weapon();
};
#endif