/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:10:30 by eteixeir          #+#    #+#             */
/*   Updated: 2026/12/02 20:36:05 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <exception>
#include <iostream>
#include <ostream>

int main(int ac, char **av) {
  if (ac < 2 || !*++av)
    return 1;
  try {
    PmergeMe sorter;
    sorter.parseAndLoad(av);
    sorter.run();
  } catch (std::exception &err) {
    std::cout << err.what() << std::endl;
  }
  return 0;
}

void sortNumbers() {}
