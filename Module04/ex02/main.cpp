/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:23:25 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/14 20:06:27 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

int main()
{

	std::cout << "=================== Iniciando os testes =================" << std::endl;
	//Animal animal;
	
	Animal *myDog = new Dog();
	Animal *myCat = new Cat();

	myDog->makeSound();
	myCat->makeSound();
	
	delete myDog;
	delete myCat;
	
	std::cout << std::endl << "========= Teste com instancia direta para Cada classe =========" << std::endl;
	Dog dog;
	Cat cat;
	dog.makeSound();
	cat.makeSound();
	return 0;
}