/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/02 17:42:29 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main(void)
{
	Base *base = generate();

	identify(base);
	identify(*base);
	
	delete base ;


	/*std::srand(std::time(NULL));
	int num = rand();
	std::string str;

	if (num % 3 == 0)
		str = "A";
	if (num % 3 == 1)
		str = "B";
	if (num % 3 == 2)
		str = "C";
	std::cout << "Generated as: " << str << std::endl;
	std::cout << "Identified as: " << str << std::endl;
	std::cout << "Identified as: " << str << std::endl;*/
	
	return (0);
}
