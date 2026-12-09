/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 18:51:28 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/21 13:22:14 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		return 1;
	}
	Harl harl;

	harl.complain(av[1]); // debug
	// harl.complain("INFO");	// info
	// harl.complain("Warn");	// warning
	// harl.complain("Warn");	// error

	return 0;
}