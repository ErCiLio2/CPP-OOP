/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:23:25 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/16 16:24:45 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	std::cout << "=========[ Animal Dog e Cat - Teste com polimofismo ]===========" << std::endl;
	{
		const Animal *meta = new Animal();
		const Animal *j = new Dog();
		const Animal *i = new Cat();
		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound(); // will output the cat sound!
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	std::cout << std::endl;
	std::cout << "=========[ WrongAnimal e WrongCat - Teste sem polimofismo ]===========" << std::endl;
	{
		const WrongAnimal *wrongAnimal = new WrongAnimal();
		const WrongAnimal *wrongCat = new WrongCat();
		std::cout << wrongCat->getType() << " " << std::endl;
		wrongCat->makeSound(); // will output the cat sound!
		wrongAnimal->makeSound();

		delete wrongAnimal;
		delete wrongCat;
	}

	return 0;
}
