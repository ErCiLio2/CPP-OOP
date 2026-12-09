/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 20:33:22 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/17 22:46:35 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Contact.hpp"


Contact::Contact()
{}

int Contact::set(std::string f_name, std::string l_name,
    std::string nick_name, std::string number, std::string dsecret)
{
    if (f_name.empty() || l_name.empty() || dsecret.empty() ||
        nick_name.empty() || number.empty())
    {
        std::cout << "Error: All fields must be filled!" << std::endl;
        return (0);
    }
    if (number.length() > 15)
    {
        std::cout << "Number too long!" << std::endl;
        return 0;
    }
    for (size_t i = 0; i < number.length(); i++)
    {
        if (!isdigit(number[i]) &&
            number[i] != '+')
        {
            std::cout << "Error: Invalid phone number!" << std::endl;
            return 0;
        }
    }
    this->first_name = f_name;
    this->last_name = l_name;
    this->phone_number = number;
    this->nickname = nick_name;
    this->darkest_secret = dsecret;
    return 1;
}

std::string Contact::get_darkset_secret()
{
    return this->darkest_secret;
}

std::string Contact::get_first_name()
{
    return this->first_name;
}

std::string Contact::get_last_name()
{
    return this->last_name;
}

std::string Contact::get_nickname()
{
    return this->nickname;
}

std::string Contact::get_phone_number()
{
    return this->phone_number;
}

Contact::~Contact()
{
    // std::cout << "Contact destroyed!" << std::endl;
}
