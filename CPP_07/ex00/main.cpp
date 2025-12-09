/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/11 11:01:08 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "whatever.hpp"

int main(void)
{
	
	int a = 0;
	int b = 1;
	std::cout << "a = " << a << " , b = " << b << std::endl;
	::swap(a, b);
	std::cout << "a = " << a << " , b = " << b << std::endl;
	std::cout << ::max(a,b) << std::endl;
	std::cout << ::min(a,b) << std::endl;

	std::cout << "1111111111111111111111111" << b << std::endl;

	std::string c = "hola";
	std::string d = "hola2";

	std::cout << "c = " << c << " , d = " << d << std::endl;
	::swap(c, d);
	std::cout << "c = " << c << " , d = " << d << std::endl;
	std::cout << ::max(c,d) << std::endl;
	std::cout << ::min(c,d) << std::endl;
	
	return (0);
}