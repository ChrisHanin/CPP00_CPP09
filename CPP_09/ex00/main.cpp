/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/12/10 09:39:22 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "BitcoinExchange.hpp"

int main(int argc, char**argv)
{
	if (argc != 2)
	{
		std::cerr << "Error: wrong number of arguments. " << std::endl;		
		std::cerr << "[./btc intput.txt]" << std::endl;	
		return 1;		
	}
	else if (std::string(argv[1]) != "input.txt")
	{
		std::cerr << "Error: wrong input. " << std::endl;		
		std::cerr << "[./btc intput.txt]" << std::endl;	
		return 1;		
	}
	if(!exchange(argv[1]))
	{
		return 1;
	}

	return 0;
}