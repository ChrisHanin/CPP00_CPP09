/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/08 13:12:30 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Weapon.hpp"
#include "HumanB.hpp"

HumanB::HumanB() : name("a nameless guy"), weapon(NULL)
{
    // No armas por defecto, puntero vacío
}

HumanB::HumanB(const std::string& name) : weapon(NULL)
{
    this->name = name;
}

HumanB::~HumanB()
{
    
}

const std::string&	HumanB::getName() const
{
    return (this->name);
}


void HumanB::setName(const std::string& name)
{
	this->name = name;
}

const Weapon*   HumanB::getWeapon() const
{
	return (weapon);	
}

void	HumanB::setWeapon(Weapon& weapon)
{
	this->weapon = &weapon;
}

void HumanB::attack()
{
    if (weapon)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    else
        std::cout << name << " has no weapon to attack with!" << std::endl;
}
