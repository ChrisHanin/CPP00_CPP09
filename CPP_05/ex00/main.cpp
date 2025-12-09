/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/30 13:42:39 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"

int main(void)
{
    std::cout << "1111111111111111" << std::endl;

    Bureaucrat b1;
	Bureaucrat b2(b1);
	Bureaucrat b3("Bob", 3);

	std::cout << b1 << std::endl;
	std::cout << b2 << std::endl;
	std::cout << b3 << std::endl;

	std::cout << "22222222222222222" << std::endl;

	try
	{
		Bureaucrat b4("Bob", 0);
		std::cout << "ERROR" << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	//std::cout << b4 << std::endl;

	std::cout << "333333333333333333" << std::endl;
	
	try
	{
		Bureaucrat b5("Bob", 151);
		std::cout << "ERROR" << std::endl;

	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "444444444444444444" << std::endl;
	
	try
	{
		Bureaucrat b6("Bob", 150);
		b6.setGrade(151);
		std::cout << "ERROR" << std::endl;

	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "555555555555555555" << std::endl;
	
	try
	{
		Bureaucrat b7("Bob", 149);
		b7.decrement();
		std::cout << b7 << std::endl;

		b7.decrement();
		std::cout << b7 << std::endl;

		std::cout << "ERROR" << std::endl;

	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "6666666666666666666" << std::endl;
	
	try
	{
		Bureaucrat b7("Bob", 2);
		b7.increment();
		std::cout << b7 << std::endl;

		b7.increment();
		std::cout << b7 << std::endl;

		std::cout << "ERROR" << std::endl;

	}
	catch (std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	
}