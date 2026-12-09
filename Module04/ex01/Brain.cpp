/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 16:49:53 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/14 17:26:00 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "+Brain: Default Constructor called!" << std::endl;
}

Brain::Brain(const Brain& other)
{
	for(int i = 0; i < 100; i++)
		ideas[i] = other.ideas[i];
	std::cout << "+Brain: Copy Constructor called!" << std::endl;
}

Brain&Brain::operator=(const Brain& other)
{
	if (this != &other)
		for(int i = 0; i < 100; i++)
			ideas[i] = other.ideas[i];
	std::cout << "+Brain: Copy Assignment Operator called!" << std::endl;
	return *this;
}

Brain::~Brain()
{
	std::cout << "~Brain: Destructor called!" << std::endl;
}