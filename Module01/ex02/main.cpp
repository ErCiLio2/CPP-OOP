/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:48:28 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 13:00:48 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(void)
{
	std::string string = "HI THIS IS BRAIN";
	std::string *stringPTR = &string;
	std::string &stringREF = string;

	std::cout << &string << std::endl
			  << stringPTR << std::endl
			  << &stringREF << std::endl;

	std::cout << "-----------------" << std::endl
			  << string << std::endl
			  << *stringPTR << std::endl
			  << stringREF << std::endl;
	return 0;
}