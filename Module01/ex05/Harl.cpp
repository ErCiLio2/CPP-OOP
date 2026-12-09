/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 18:51:22 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 19:46:18 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void)
{
	std::cout << "Eu amo ter bacon extra para o meu hambúrguer 7XL-duplo-queijo-triplo-picles-ketchup-especial. Eu realmente amo!" << std::endl;
}
void Harl::info(void)
{
	std::cout << "Eu não acredito que adicionar bacon extra custa mais dinheiro. Vocês não colocaram bacon suficiente no meu hambúrguer !Se vocês tivessem colocado, eu não estaria pedindo por mais !" << std::endl;
}
void Harl::warning(void)
{
	std::cout << "Eu acho que mereço ter bacon extra de graça. Eu venho aqui há anos, enquanto você começou a trabalhar aqui apenas no mês passado." << std::endl;
}
void Harl::error(void)
{

	std::cout << "Isto é inaceitável! Eu quero falar com o gerente agora." << std::endl;
}

Harl::Harl()
{
	std::cout << "Harl: created!" << std::endl;
}

void Harl::complain(std::string level)
{
	typedef void (Harl::*MetodoHarl)(void);
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	MetodoHarl comments[4] = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error};

	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
		{
			(this->*comments[i])();
			return;
		}
	}
}

Harl::~Harl()
{
	std::cout << "Harl: destroyed!" << std::endl;
}
