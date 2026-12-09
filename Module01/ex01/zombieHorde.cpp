/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 00:44:10 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 14:57:11 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
	if (N < 0)
		return NULL;
	Zombie* list = static_cast<Zombie*> (operator new[](N * sizeof(Zombie)));

	if (!list)
		return NULL;

	for (int i = 0; i < N; i++)
		new (&list[i]) Zombie(name);
	return &list[0];
}