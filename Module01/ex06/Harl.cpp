/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 18:51:22 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/21 13:42:00 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void)
{
	std::cout << "Eu amo ter bacon extra para o meu hambúrguer 7XL-duplo-queijo-triplo-picles-ketchup-especial. Eu realmente amo!" << std::endl;
}
void Harl::info(void)
{
	std::cout
		<< "Eu não acredito que adicionar bacon extra custa mais dinheiro." << std::endl
		<< "Vocês não colocaram bacon suficiente no meu hambúrguer!" << std::endl
		<< "Se vocês tivessem colocado, eu não estaria pedindo por mais !"
		<< std::endl;
}
void Harl::warning(void)
{
	std::cout
		<< "Eu acho que mereço ter bacon extra de graça." << std::endl
		<< "Eu venho aqui há anos, enquanto você começou a trabalhar aqui apenas no mês passado."
		<< std::endl;
}
void Harl::error(void)
{

	std::cout << "Isto é inaceitável! Eu quero falar com o gerente agora." << std::endl;
}

Harl::Harl()
{
}

void Harl::complain(std::string level)
{
	typedef void (Harl::*MetodoHarl)(void);
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	int coment = 5;
	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
			coment = i;
	}
	switch (coment)
	{
	case 0:
		std::cout << "[ " << levels[0] << " ]" << std::endl;
		debug();
		std::cout << std::endl;
	case 1:
		std::cout << "[ " << levels[1] << " ]"
				  << std::endl;
		info();
		std::cout << std::endl;
	case 2:
		std::cout << "[ " << levels[2] << " ]" << std::endl;
		warning();
		std::cout << std::endl;
	case 3:
		std::cout << "[ " << levels[3] << " ]" << std::endl;
		error();
		std::cout << std::endl;
		break;
	default:
		std::cout
			<< "[ Provavelmente reclamando sobre problemas insignificantes ]" << std::endl
			<< std::endl;
	}
}

Harl::~Harl()
{
}
