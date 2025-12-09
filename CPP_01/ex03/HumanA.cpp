/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/08 18:08:41 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"

HumanA::~HumanA()
{
    
}

const std::string&	HumanA::getName() const
{
    return (this->name);
}


void HumanA::setName(const std::string& name)
{
	this->name = name;
}

const Weapon&   HumanA::getWeapon() const
{
	return (weapon);	
}

void	HumanA::setWeapon(const Weapon& weapon)
{
	this->weapon = weapon;
}

void	HumanA::attack()
{
	std::cout << name << " attacks with their " << weapon.getType() << std::endl;
}
