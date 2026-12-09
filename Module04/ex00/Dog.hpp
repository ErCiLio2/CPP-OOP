/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:23:18 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/14 07:37:49 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"

class Dog: public Animal
{
protected:
public:
	Dog();
	Dog(const Dog& other);
	Dog&operator=(const Dog& other);
	virtual ~Dog();

	void makeSound() const;
};

#endif