/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/13 14:18:47 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Iter.hpp"

void printc(char c)
{
	std::cout << c << std::endl;
}

void printi(const int c)
{
	std::cout << c << std::endl;
}
	

int main(void)
{
	char array2[5] = {'a', 'b', 'c', 'd', 'e'};
	::iter(array2, 5, printc);
	
	const int array[5] = {0, 1, 2, 3, 4};
	::iter(array, 5, printi);
	
	return (0);
}