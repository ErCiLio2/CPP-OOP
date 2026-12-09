/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 18:50:48 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/18 01:57:27 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main(void)
{
    PhoneBook book;
    int option;

    while (1)
    {
        std::cout << "============================================="
                  << std::endl;
        std::cout << "INSERT AN OPTION:" << std::endl;
        std::cout << "1 - ADD" << std::endl;
        std::cout << "2 - SEARCH" << std::endl;
        std::cout << "0 - EXIT" << std::endl;
        std::cout << "============================================="
                  << std::endl;
        std::cout << "OPTION: ";
        if (!(std::cin >> option))
        {
            std::cout << "Invalid input!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            return 1;
        }
        if (option == 1)
            book.add();
        else if (option == 2)
            book.search();
        else if (option == 0)
        {
            std::cout << "Exiting program." << std::endl;
            break;
        }
        else
            std::cout << "INVALID OPTION!\n";
    }
    return (0);
}
