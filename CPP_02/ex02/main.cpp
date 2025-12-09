/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/21 12:31:34 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

#include <iostream>
int main( void )
{
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;

	std::cout << "************************" << std::endl;
	
	a.setRawBits(256);
	
	std::cout << "+-*/" << std::endl;
	std::cout << (a + b) << std::endl;
	std::cout << (a - b) << std::endl;
	std::cout << (a * b) << std::endl;
	std::cout << (a / b) << std::endl;
	
	std::cout << "++ --" << std::endl;
	std::cout << a << std::endl;
	std::cout << (++a) << std::endl;
	std::cout << a << std::endl;
	std::cout << (a++) << std::endl;
	std::cout << a << std::endl;
	std::cout << (--a) << std::endl;
	std::cout << a << std::endl;
	std::cout << (a--) << std::endl;
	std::cout << a << std::endl;
	
	std::cout << "min max" << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;
	std::cout << Fixed::min(a, b) << std::endl;
	std::cout << Fixed::min(a, b) << std::endl;

	a = b;
	
	std::cout << "<>==!=" << std::endl;
	std::cout << (a < b) << std::endl; //0
	std::cout << (a <= b) << std::endl; //1
	std::cout << (a > b) << std::endl; //0
	std::cout << (a >= b) << std::endl;	//1
	std::cout << (a != b) << std::endl; //0
	std::cout << (a == b) << std::endl; //1
	
	//a.max(a,b);
	
	return 0;
}
