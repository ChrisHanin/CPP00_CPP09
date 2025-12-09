/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/23 09:58:09 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

int main( void )
{
	std::cout << "00000000000000000000000" << std::endl;
	
	ClapTrap a;
	ClapTrap b (a);
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << "1111111111111111111111" << std::endl;
	a.setName("Chris");
	a.setAttackDamage(1000);
	a.setEnergyPoint(0);
	a.setHitPoint(-5);
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << "22222222222222222222222" << std::endl;
	a = b;
	a.setName("Chris");
	std::cout << a << std::endl;

	std::cout << "33333333333333333333333" << std::endl;

	a.attack("somebody");
	a.beRepaired(10);
	a.takeDamage(10);
	
	std::cout << a << std::endl;
	
	std::cout << "444444444444444444444444" << std::endl;
	
	a = b;
	a.setName("Chris");
	
	a.setEnergyPoint(0);

	a.attack("somebody");
	a.beRepaired(10);
	a.takeDamage(10);
	
	std::cout << a << std::endl;
	
	std::cout << "444444444444444444444444" << std::endl;
	
	a = b;
	a.setName("Chris");
	
	a.setEnergyPoint(0);

	a.attack("somebody");
	a.beRepaired(10);
	a.takeDamage(10);
	
	std::cout << a << std::endl;

	std::cout << "5555555555555555555555555" << std::endl;
	
	a = b;
	a.setName("Chris");
	
	a.setHitPoint(0);

	a.attack("somebody");
	a.beRepaired(10);
	a.takeDamage(10);
	
	std::cout << a << std::endl;

	std::cout << "6666666666666666666666666666" << std::endl;
}
