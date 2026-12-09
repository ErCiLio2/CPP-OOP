/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:37:59 by eteixeir          #+#    #+#             */
/*   Updated: 2026/11/25 14:01:27 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int main(int ac, char **av) {
  if (ac != 2 || !av[1]) {
    std::cout << "Error: could not open file.\n";
    return 1;
  }
  try {
    BitcoinExchange btc;
    btc.exange(av[1]);
  } catch (std::exception const &err) {
    std::cout << err.what() << std::endl;
  }
  return 0;
}
