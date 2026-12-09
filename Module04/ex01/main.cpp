/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 18:23:25 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/14 19:45:00 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

int main()
{

	std::cout << "=================== Iniciando os testes =================" << std::endl;
	size_t size = 6;
	Animal *list[size];
	for (size_t i = 0; i < size; i++)
	{
		if (i < size / 2)
			list[i] = new Cat();
		else
			list[i] = new Dog();
	}

	for (size_t i = 0; i < size; i++)
	{
		list[i]->makeSound();
		delete list[i];
	}

	std::cout << std::endl
			  << "=================== Teste de copia profunda =================" << std::endl;
	Dog original;
	{
		std::cout << "=============== Cria uma nova copia do Dog =================" << std::endl;
		Dog tmp = original; // Testa o construtor de cópia
		std::cout << "=================== Destroi a copia ==================" << std::endl;
	} // Se a cópia fosse superficial, o destruidor de 'tmp' apagaria o cérebro que 'original' ainda usa.
	std::cout << std::endl
			  << "=========== Verificnado se a copia foi superfical ==========" << std::endl;

	std::cout << "= Se a for bem feita deve ser possivel usar atribuicao (=) =" << std::endl;
	Dog another;
	another = original; // Testa o
	another.makeSound();
	return 0;
}