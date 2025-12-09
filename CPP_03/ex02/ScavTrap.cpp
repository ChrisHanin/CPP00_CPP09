/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTraprap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/23 15:18:05 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
	:	ClapTrap()
{
	hitPoint = 100;
    energyPoint = 50;
    attackDamage = 20;

	std::cout << "ScavTrap Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name)
	:	ClapTrap(name)
{
	hitPoint = 100;
    energyPoint = 50;
    attackDamage = 20;

	std::cout << "ScavTrap Name constructor called" << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap Destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (hitPoint <= 0 || energyPoint <= 0)
	{
		std::cout << "ScavTrap " << name << " can't attack "
			<< target << ", not enough hit points or energy points." 
			<< std::endl;
		return ;
	}
	std::cout << "ScavTrap " << name << " attacks "
		<< target << ", causing " << attackDamage
		<< " points of damage! " << "ScavTrap " << name
		<< " lost of 1 energy point."
		<< std::endl;
	energyPoint -= 1;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name << " is now in Gate keeper mode" << std::endl;
}

//out of class
/*std::ostream& operator<<(std::ostream& os, const ScavTrap& obj)
{
	os << "Name is " << obj.getName();
	os << std::endl;
	os << "HitPoint is " << obj.getHitPoint();
	os << std::endl;
	os << "EnergyPoint is " << obj.getEnergyPoint();
	os << std::endl;
	os << "AttackDamage is " << obj.getAttackDamage();
	//os << std::endl;
	return os;
}*/