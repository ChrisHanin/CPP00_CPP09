/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/14 12:10:55 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "HumanB.hpp"

int main( void )
{
	{
	Weapon weapon1;
	Weapon weapon2("gun");

	std::cout << weapon1.getType() << std::endl;
	std::cout << weapon2.getType() << std::endl;

	//HumanA HumanA;
	//HumanA.attack();
	}
	
	std::cout << std::endl << "****** main from subject ******" << std::endl << std::endl;
	
	{
		Weapon club = Weapon("crude spiked club");
		HumanA bob("Bob", club);
		bob.attack();
		
		club.setType("some other type of club");
		bob.attack();
		
		std::cout << club.getType() << std::endl;
	}
	{
		Weapon club = Weapon("crude spiked club");
		HumanB jim("Jim");
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type of club");
		jim.attack();
		std::cout << club.getType() << std::endl;
	}
	
}
