/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/14 11:45:09 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iomanip>
#include "PhoneBook.hpp"
#include "Contact.hpp"


int PhoneBook::get_contact_num(void)
{
	return (contact_num);
}

Contact& PhoneBook::get_contact(int index)
{
	return contact[index];
}

void	PhoneBook::set_contact_num(int num)
{
	contact_num = num;
}

void PhoneBook::add(Contact& contact)
{
    std::string first;
    std::string last;
    std::string nick;
    std::string number;
    std::string secret;

    while (true)
	{
		std::cout << "First name is: ";
		if (!std::getline(std::cin, first))
            break ;
		if (first.length() == 0)
			std::cout << "Empty field forbidden" << std::endl;
		else
			break ;
	}
	while (true)
	{
		std::cout << "Last name is: ";
		if (!std::getline(std::cin, last))
            break ;
		if (last.length() == 0)
			std::cout << "Empty field forbidden" << std::endl;
		else
			break ;
	}
	while (true)
	{
		std::cout << "Nickname is: ";
		if (!std::getline(std::cin, nick))
            break ;
		if (nick.length() == 0)
			std::cout << "Empty field forbidden" << std::endl;
		else
			break ;
	}
	while (true)
	{
		std::cout << "Phone number is: ";
		if (!std::getline(std::cin, number))
            break ;
		if (number.length() == 0)
			std::cout << "Empty field forbidden" << std::endl;
		else
			break ;
	}
	while (true)
	{
		std::cout << "Darkest secret is: ";
		if (!std::getline(std::cin, secret))
            break ;
		if (secret.length() == 0)
			std::cout << "Empty field forbidden" << std::endl;
		else
			break ;
	}
    std::cout << "Contact added" << std::endl;
    
    contact.setFirst(first);
	contact.setLast(last);
	contact.setNick(nick);
	contact.setNumber(number);
	contact.setSecret(secret);
}

void PhoneBook::search(Contact contact)
{
    std::cout << "First name is: " << contact.getFirst() << std::endl;
    std::cout << "Last name is: " << contact.getLast() << std::endl;
    std::cout << "Nickname is: " << contact.getNick() << std::endl;
    std::cout << "Phone number is: " << contact.getNumber() << std::endl;
    std::cout << "Darkest secret is: " << contact.getSecret() << std::endl;
}

void PrintColumn(const std::string& str)
{
    if (str.length() > 10)
        std::cout << str.substr(0, 9) + ".";
    else
        std::cout << std::setw(10) << str;
}

void PhoneBook::showbook()
{
	std::cout << "|" << std::setw(10) << "Index" << "|" 
    << std::setw(10) << "First name" << "|"
    << std::setw(10) << "Last name" << "|"
    << std::setw(10) << "Nickname" << "|" << std::endl;

	std::cout << std::setfill ('-') << std::setw (45) << "" << std::setfill(' ') << std::endl;
	
    for (int j = 0; j < contact_num; ++j)
    {
        std::cout << "|";
        std::cout << std::setw(10) << j << "|";
        PrintColumn(contact[j].getFirst());
        std::cout << "|";
        PrintColumn(contact[j].getLast());
        std::cout << "|";
        PrintColumn(contact[j].getNick());
        std::cout << "|";
        std::cout << std::endl;
    }
	
}

bool PhoneBook::isonedigit(std::string str) 
{
    return str.length() == 1 && !(str[0] < '0' || str[0] > '9');
}


int PhoneBook::index(int i)
{
	std::string input;
    int index;
	
    while (true)
    {
        PhoneBook::showbook();
		
		while (true)
		{
			std::cout << "Which one do you want ? ";
			if (!std::getline(std::cin, input))
            	exit(1) ;
			
			if (input.length() == 0)
				std::cout << "Empty field forbidden" << std::endl;
			else
				break ;
		}
        if (!PhoneBook::isonedigit(input))
        {
            std::cout << "Not a digit... " << std::endl;
            continue ;
        }
		index = input[0] - '0';
        if (index >= i || index < 0)
        {
            std::cout << "Wrong index... " << std::endl;
            continue ;
        }
        else
			return index;
    }
}

/*bool PhoneBook::isonedigit(std::string str)
{
	int a;
	if (str.empty())
		return false;
	for (a = 0; str[a + 1]; a++)
	{
		if (a > 1)
			return false;
	}
	if(str[a] < '0' || str[a] > '9')
		return false;
	return true;
}*/
