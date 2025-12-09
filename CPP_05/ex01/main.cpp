/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 20:53:45 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
    std::cout << "1111111111111111" << std::endl;

    Form f1;
	Form f2(f1);
	Form f3("Formulario", 0, 10, 5);

	std::cout << f1 << std::endl;
	std::cout << f2 << std::endl;
	std::cout << f3 << std::endl;

	std::cout << std::endl << "22222222222222222" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 0);
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	//std::cout << b1 << std::endl;

	std::cout << std::endl << "333333333333333333333" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 10, 5);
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

	try
	{
		Bureaucrat b1("Bob", -1);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 10, 5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "55555555555555555555555" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 151);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 10, 5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "66666666666666666666666666" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 0, 5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "77777777777777777777777777777" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 151, 5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "8888888888888888888888888" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 10, 555);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "9999999999999999999999999" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 1);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 11, -5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	
	std::cout << std::endl << "0000000000000000000000" << std::endl;

	try
	{
		Bureaucrat b1("Bob", 12);
		std::cout << b1 << std::endl;
		Form f4("Formulario", 0, 11, 5);
		std::cout << f4 << std::endl;
		b1.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "1111111111111111111111111" << std::endl;

	try
	{
		Bureaucrat b2("Bob", 11);
		std::cout << b2 << std::endl;
		Form f4("Formulario", 0, 11, 5);
		std::cout << f4 << std::endl;
		b2.signForm(f4);
		//f4.beSigned(b1);
		std::cout << f4 << std::endl;
		std::cout << "ALL GOOD" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << std::endl << "2222222222222222222" << std::endl;
	
	
	//std::cout << b1 << std::endl;

	
	
}