/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 15:22:47 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 18:48:52 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>
#include <string>

void replace(std::string *str, std::string target, std::string replace)
{
	std::size_t find = str->find(target);
	
	while (find != std::string::npos)
	{
		str->erase(find, target.length());
		str->insert(find, replace);
		find = str->find(target, find + replace.length());
	}
}

int main (int ac, char **av)
{
	if (ac != 4)
		std::cout << "Use: ./Replace <file> <str1> <str2>!" << std::endl;
	else
	{
		std::string file_name = av[1];
		std::string target = av[2];
		std::string sed = av[3];
		
		std::ifstream file1(file_name);
		std::ofstream file2(file_name.append(".replace"));

		if (!file1.is_open())
		{
			std::cout << "Erro ao abrir arquivo!" << std::endl;
			return 1;
		}
		else if (!file1.is_open())
		{
			std::cout << "Erro ao criar novo arquivo!" << std::endl;
			return 1;
		}

		std::string line;
		while (std::getline(file1, line))
		{
			replace(&line, target, sed);
			file2 << line << std::endl;
		}
		
	}
	
	return 0;
}