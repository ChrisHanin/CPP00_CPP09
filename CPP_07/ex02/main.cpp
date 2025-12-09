/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/13 14:24:33 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Array.hpp"

int main(void)
{
	try
	{
		std::cout << "Empty array" << std::endl;
		Array<int> array;
		std::cout << array[0] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << "Exception caught: " << e.what() << '\n';
	}
	
	
	try
	{
		std::cout << "With parameter" << std::endl;
		Array<int> array2(3);
		array2[0] = 1;
		
		std::cout << array2[0] << std::endl;
		std::cout << array2[4] << std::endl;

	}
	catch(const std::exception& e)
	{
		std::cerr << "Exception caught: " << e.what() << '\n';
	}

	try
	{
		std::cout << "Copy constr" << std::endl;
		Array<char> array(3);
		array[0] = '1';
		array[1] = '2';
		array[2] = '3';
		std::cout << array[0] << std::endl;

		Array<char> array2(array);
		array2[0] = 'Z';
		std::cout << array[0] << std::endl;
		std::cout << array2[0] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << "Exception caught: " << e.what() << '\n';
	}

	try
	{
		std::cout << "===" << std::endl;
		Array<char> array(3);
		array[0] = '1';
		array[1] = '2';
		array[2] = '3';
		std::cout << array[0] << std::endl;

		Array<char> array2;
		
		array2 = array;
		array2[0] = 'Z';
		std::cout << array[0] << std::endl;
		std::cout << array2[0] << std::endl;
		std::cout << "size is " << array.size() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << "Exception caught: " << e.what() << '\n';
	}
	
	return (0);
}