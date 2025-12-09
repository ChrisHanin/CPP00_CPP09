/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/02 13:59:25 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::string test[46] = {"0", "a", "A", " ", "\n", "~", "42", "-42", "127", "-128", "2147483647", "-2147483648", "0.0f", "3.14f", "-2.7154789f", "42.9f", "nanf", "+inff", "-inff", "1e10f", "-0.0", "3.1415926999898798797977535", "-2.7182818284", "nan", "+inf", "-inf", "", "abc", "12.3.4", "3f.14", "++42", "--1", "\t", "ff", "..", "f.", ".f", ".", "-.2f", "-.2", ".2", "2f", "2ff", "f", "0.0000f", "-999999999999999"};
		for (size_t i = 0; i < 46; i++)
		{
			std::cout << "Trying with " << test[i] << std::endl;
			ScalarConverter::convert(test[i]);
			std::cout << std::endl;
		}
		return (0);
		
	}
	if (argc != 2)
    {
		std::cout << "usage: ./a.out + literal_to_be_casted" << std::endl;
		return (1);
	}

	ScalarConverter::convert(argv[1]);
    
	return (0);
}