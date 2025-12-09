/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/26 13:00:41 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

// Constructor por defecto
Zombie::Zombie()
{
	std::cout << "A nameless zombie is born..." << std::endl;
	name = "null";
}

// Constructor con parámetro
Zombie::Zombie(std::string new_name)
{
	name = new_name;
	std::cout << "A zombie called " << name << " is born..." << std::endl;
}

/*Zombie::Zombie(std::string new_name)
	:	name(new_name)
{
	std::cout << "A zombie called " << name << " is born..." << std::endl;
}*/

// Destructor
Zombie::~Zombie()
{
	if (name.length() == 0)
		std::cout << "A nameless zombie" << std::endl;
	else
		std::cout << "A zombie called " << name << " has been destroyed." << std::endl;
}

void Zombie::announce( void )
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

std::string Zombie::get_name(void)
{
	return (name);
}

void Zombie::set_name(std::string new_name)
{
	name = new_name;
}