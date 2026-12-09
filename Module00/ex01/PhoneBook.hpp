/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 20:28:43 by eteixeir          #+#    #+#             */
/*   Updated: 2026/08/18 01:59:48 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_CPP
#define PHONEBOOK_CPP
#include "Contact.hpp"

class PhoneBook
{
private:
    Contact contacts[8];
    int max_size;
    int size;
    int last_contact;
    void print_formated(std::string str);
    void print_contact(int index);
public:
    PhoneBook(/* args */);
    void add();
    void search();
    void search_index();
    ~PhoneBook();
};


#endif