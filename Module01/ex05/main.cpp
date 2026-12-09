/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 18:51:28 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/20 19:41:59 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main()
{
	Harl harl;

	std::cout << "=== Testando Harl ===" << std::endl;
	harl.complain("DEBUG"); // debug
	// harl.complain("INFO");	// info
	// harl.complain("Warn");	// warning
	// harl.complain("Warn");	// error

	return 0;
}