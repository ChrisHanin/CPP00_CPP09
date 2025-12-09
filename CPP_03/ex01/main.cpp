/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 18:44:09 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main( void )
{
	std::cout << "00000000000000000000000" << std::endl;
	
	ScavTrap a;
	ScavTrap b ("Chris");
	
	std::cout << "111111111111111111111111" << std::endl;
	
	
	b.attack("Bob");
	b.guardGate();

	std::cout << "2222222222222222222222222" << std::endl;
	
	std::cout << b << std::endl;
	
}
