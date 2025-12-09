/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/14 12:39:06 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "Create a program that takes three parameters in the following order: ";
		std::cout << "a filename and two strings, s1 and s2" << std::endl;
	}
	else
	{
		if (std::string(argv[2]) == "")
			std::cout << "Empty input = troubles" << std::endl;
		else
			replace(argv);
	}
}
