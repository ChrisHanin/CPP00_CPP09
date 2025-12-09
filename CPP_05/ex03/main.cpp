/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/05 13:27:28 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>
#include <cstdlib>
#include "Intern.hpp"

int main(void)
{
	Bureaucrat chris("chris", 1);
	Intern someRandomIntern;
	AForm* rrf;
	rrf = someRandomIntern.makeForm("nada", "Bender");

	std::cout << std::endl << "000000000000000000000" << std::endl;
	
	{
	Intern a;
	AForm* b;
	b = a.makeForm("shrubbery request", "Bender");
	chris.signForm(*b);
	chris.executeForm(*b);
	delete b;
	
	}
	std::cout << std::endl << "1111111111111111111" << std::endl;
	
	{
	Intern a;
	AForm* b;
	b = a.makeForm("pardon request", "Bender");
	chris.signForm(*b);
	chris.executeForm(*b);
	delete b;
	
	}
	std::cout << std::endl << "222222222222222" << std::endl;
	
	{
	Intern a;
	AForm* b;
	b = a.makeForm("robotomy request", "Bender");
	chris.signForm(*b);
	chris.executeForm(*b);
	delete b;
	
	}
	std::cout << std::endl << "333333333333333333" << std::endl;
}