/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 00:43:59 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 14:57:56 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	int N = 5;
	Zombie* zombies = zombieHorde(N, "Ercilio");

	if (!zombies)
		return 1;

	(zombies[2]).announce();

	for (size_t i = 0; i < N; i++)
		zombies[i].announce();
	
	for (size_t i = 0; i < N; i++)
		zombies[i].~Zombie();
		
	operator delete[](zombies);
	return 0;
}