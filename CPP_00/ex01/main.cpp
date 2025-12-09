/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/09 11:54:50 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PhoneBook.hpp"

int main(void)
{
    PhoneBook phonebook;
    std::string input;
    int index;
    int i;
    
    i = 0;
	phonebook.set_contact_num(0);
    while (true)
    {
        std::cout << "ADD, SEARCH or EXIT ? ";
        if (!std::getline(std::cin, input))
            break ;
        if (input == "EXIT")
            break ;
        else if (input == "ADD")
        {
            phonebook.add(phonebook.get_contact(i));
            i++;
            if (i > MAX - 1)
				i = 0;
			phonebook.set_contact_num(phonebook.get_contact_num() + 1);
			if (phonebook.get_contact_num() > MAX)
				phonebook.set_contact_num(MAX);
        }
        else if (input == "SEARCH")
        {
            if (phonebook.get_contact_num() == 0)
			{
		    	std::cout << "Phonebook empty... "<< std::endl;
				continue ;
			}
			index = phonebook.index(phonebook.get_contact_num());
            phonebook.search(phonebook.get_contact(index));
        }
        else
            std::cout << "Wrong input !!! ";
    }
}