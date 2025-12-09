/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/05 10:27:52 by chanin           ###   ########.fr       */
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

int main(void)
{
	srand(time(NULL));
    std::cout << "1111111111111111" << std::endl;

    ShrubberyCreationForm f1("Target_1");
	RobotomyRequestForm f2("Target_2");
	PresidentialPardonForm f3("Target_3");

	std::cout << f1 << std::endl;
	std::cout << f2 << std::endl;
	std::cout << f3 << std::endl;

	std::cout << std::endl << "22222222222222222" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 50);
		b1.signForm(f1);
		std::cout << f1 << std::endl;
		b1.executeForm(f1);
		std::cout << "ALL GOOD" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	
	std::cout << f1 << std::endl;

	std::cout << std::endl << "33333333333333333" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 50);
		b1.signForm(f2);
		std::cout << f2 << std::endl;
		b1.executeForm(f2);
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "4444444444444444444" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 50);
		b1.signForm(f3);
		std::cout << f3 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "5555555555555555555" << std::endl;
/*
	try
	{
		PresidentialPardonForm f4("name", 0, 0, 0);

		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
*/
	std::cout << std::endl << "666666666666666" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 50);
		ShrubberyCreationForm f4("Target_4");
		b1.executeForm(f4);
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	
	std::cout << std::endl << "77777777777777777" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		ShrubberyCreationForm f9("Target_1");
		RobotomyRequestForm f8("Target_2");
		PresidentialPardonForm f7("Target_3");
		b1.signForm(f9);
		b1.signForm(f8);
		b1.signForm(f7);
		b1.executeForm(f9);
		b1.executeForm(f8);
		b1.executeForm(f7);
		std::cout << "ALL GOOD" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "888888888888888888" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		RobotomyRequestForm f8("Target_2");
		b1.signForm(f8);
		b1.executeForm(f8);
		b1.executeForm(f8);
		b1.executeForm(f8);
		b1.executeForm(f8);
		b1.executeForm(f8);
		std::cout << "ALL GOOD" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "99999999999999999" << std::endl;
	
/*
	try
	{
		Bureaucrat b1("Bob", 1);
		std::cout << b1 << std::endl;
		ShrubberyCreationForm f4("ShrubberyCreationFormulario", 0, 10, 5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ALL GOOD" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "444444444444444444444" << std::endl;
*/
	
	
	
}