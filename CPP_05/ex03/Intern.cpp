/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 12:41:10 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "AForm.hpp"

Intern::Intern()
{
	std::cout << "Intern: Default constructor" << std::endl;
}

Intern::Intern(const Intern& other)
{
	(void) other;
	std::cout << "Intern: Copy constructor" << std::endl;
}

Intern& Intern::operator=(const Intern& other)
{
	std::cout << "Internt: Copy opperator" << std::endl;
	if (this != &other)
	{
		*this = other;
	}
	return (*this);
}

Intern::~Intern()
{
	std::cout << "Intern: Default destructor" << std::endl;
}


AForm* Intern::makeForm(const std::string& formName, const std::string& targetName) const
{
    int i = -1;

    std::string array[3] = {
        "shrubbery request",
        "robotomy request",
        "pardon request"
    };

    for (int j = 0; j < 3; j++)
    {
        if (formName == array[j])
        {
            i = j;
            break;
        }
    }

    switch (i)
    {
        case 0:
            std::cout << "Intern creates " << array[0] << std::endl;
            return new ShrubberyCreationForm(targetName);
            break;
        case 1:
            std::cout << "Intern creates " << array[1] << std::endl;
            return new RobotomyRequestForm(targetName);
            break;
        case 2:
            std::cout << "Intern creates " << array[2] << std::endl;
            return new PresidentialPardonForm(targetName);
            break;
        default:
            std::cout << "Intern couldn't find the requested form: "
                      << formName << std::endl;
            break;
    }

    return NULL;
}

/*AForm* Intern::makeForm(const std::string& formName, const std::string& targetName) const
{
    if (formName == "ShrubberyCreationForm")
    {
        std::cout << "Intern creates ShrubberyCreationForm" << std::endl;
        return new ShrubberyCreationForm(targetName);
    }
    else if (formName == "RobotomyRequestForm")
    {
        std::cout << "Intern creates RobotomyRequestForm" << std::endl;
        return new RobotomyRequestForm(targetName);
    }
    else if (formName == "PresidentialPardonForm")
    {
        std::cout << "Intern creates PresidentialPardonForm" << std::endl;
        return new PresidentialPardonForm(targetName);
    }
    else
    {
        std::cout << "Intern couldn't find the requested form: "
                  << formName << std::endl;
        return NULL;
    }
}*/

/*
AForm* Intern::makeForm(const std::string& formName, const std::string& targetName) const
{
    typedef AForm* (*FormCreator)(const std::string& target);

    struct FormPair {
        std::string name;
        FormCreator create;
    };

    FormPair forms[] = {
        { "ShrubberyCreationForm",  [](const std::string& t){ return new ShrubberyCreationForm(t); } },
        { "RobotomyRequestForm",    [](const std::string& t){ return new RobotomyRequestForm(t); } },
        { "PresidentialPardonForm", [](const std::string& t){ return new PresidentialPardonForm(t); } }
    };

    for (int i = 0; i < 3; i++)
    {
        if (formName == forms[i].name)
        {
            std::cout << "Intern creates " << formName << std::endl;
            return forms[i].create(targetName);
        }
    }

    std::cout << "Intern couldn't find the requested form: " << formName << std::endl;
    return NULL;
}*/

