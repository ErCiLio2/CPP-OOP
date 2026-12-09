/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 20:28:32 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/18 16:17:48 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int read_input(std::string field, std::string &str)
{
    if (field.empty())
        return 0;

    std::cout << field;
    if (!std::getline(std::cin, str))
    {
        std::cout << "Invalid read input!" << std::endl;
        return 0;
    }
    return 1;
}

PhoneBook::PhoneBook(/* args */)
{
    max_size = 8;
    size = 0;
    last_contact = 0;
}

void PhoneBook::add()
{
    std::string first_name, last_name, nickname, phone, secret;

    std::cout << "=============================================" << std::endl;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    // Clear the input buffer before reading the first name
    if (!read_input("First Name:\t", first_name) ||
        !read_input("Last Name:\t", last_name) ||
        !read_input("Nickname:\t", nickname) ||
        !read_input("Phone Number:\t", phone) ||
        !read_input("Darkest Secret:\t", secret))
        return;
    
    Contact new_contact;
    if (!new_contact.set(first_name, last_name, nickname, phone, secret))
    {
        std::cout << "contact not saved!" << std::endl;
        return;
    }
    if (size < max_size)
    {
        contacts[size] = new_contact;
        size++;
    }
    else
    {
        contacts[last_contact] = new_contact;
        last_contact = (last_contact + 1) % max_size;
    }
}

void PhoneBook::search()
{

    std::cout << "=============================================" << std::endl;
    if (size == 0)
    {
        std::cout << "No contacts to view. Exiting search." << std::endl;
        return;
    }
    std::cout << "|     INDEX|FIRST NAME| LAST NAME|  NICKNAME|" << std::endl;
    for (int i = 0; i < size; i++)
    {
        std::ostringstream index_stream;
        index_stream << i + 1; // Convert index to string

        std::cout << "| " << std::setw(9) << index_stream.str() << "|";
        print_formated(contacts[i].get_first_name());
        std::cout << "|";
        print_formated(contacts[i].get_last_name());
        std::cout << "|";
        print_formated(contacts[i].get_nickname());
        std::cout << "|" << std::endl;
    }
    int index;
    
    while (1)
    {
        std::cout << "============================================="
                    << std::endl
                    << "Enter the index of the contact or 0 to exit: "
                    << std::endl;
    
        std::cout << "Index: ";
        if (!(std::cin >> index))
        {
            std::cout << "Invalid input!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return;
        }
        if (index == 0)
        {
            std::cout << "Exiting search." << std::endl;
            return;
        }
        print_contact(index);
    }
}

void PhoneBook::print_contact(int index)
{
    index--; // Adjust for 0-based indexing
    if (index < 0 || index >= size)
    {
        std::cout << "Error: Invalid index!" << std::endl;
        return;
    }
    std::cout << "=============================================" << std::endl;
    std::cout << "First Name:\t" << contacts[index].get_first_name() << std::endl;
    std::cout << "Last Name:\t" << contacts[index].get_last_name() << std::endl;
    std::cout << "Nickname:\t" << contacts[index].get_nickname() << std::endl;
    std::cout << "Phone Number:\t" << contacts[index].get_phone_number()
                << std::endl;
    std::cout << "Darkest Secret:\t" << contacts[index].get_darkset_secret()
              << std::endl;
}

void PhoneBook::print_formated(std::string str)
{
    if (str.length() > 10)
        std::cout << str.substr(0, 9) <<  ".";
    else
        std::cout << std::setw(10) << str;
}

PhoneBook::~PhoneBook()
{
    // std::cout << "PhoneBook destroyed!" << std::endl;
}