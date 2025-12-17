/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/12/13 18:09:24 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

//revisar todos los cpps

//merge-insert sort algorithm

int main(int argc, char **argv)
{
	// std::cout << argc << std::endl;
	// std::cout << argv << std::endl;
	if (argc < 2)
	{
		std::cerr << "Nothing to be done." << std::endl;
		return 1;
	}

	for (int i = 1; i < argc; i++)
	{
		if (!isPosInt(argv[i]))
		{
			std::cerr << "Wrong input." << std::endl;
			return 1;
		}
	}	
	std::cout << "Before:  ";
	for (int i = 1; i < argc; i++)
	{
		std::cout << argv[i] << " ";
	}
	std::cout <<  std::endl;
	std::cout <<  std::endl;
	
	
	double	time_V = ftVector(argc, argv);
	double	time_D = ftDeque(argc, argv);

	std::cout <<  std::endl;
	
	

	std::cout << "Time to process a range of ";
	std::cout << argc - 1;
	std::cout << " elements with std::vector : ";
	std::cout << time_V;
	std::cout << " us" << std::endl;
	
	std::cout << "Time to process a range of ";
	std::cout << argc - 1;
	std::cout << " elements with std::deque : ";
	std::cout << time_D;
	std::cout << " us" << std::endl;
	return 0;
}