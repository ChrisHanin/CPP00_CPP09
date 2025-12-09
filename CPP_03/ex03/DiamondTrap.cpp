/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/23 16:01:33 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
	:	ClapTrap(), ScavTrap(), FragTrap()
{
	hitPoint = FragTrap::hitPoint;
    energyPoint = ScavTrap::energyPoint;
    attackDamage = FragTrap::attackDamage;

	std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name)
	:	ClapTrap(name + "_clap_name"),
    	ScavTrap(name),
    	FragTrap(name),
    	name(name)
{
	hitPoint = FragTrap::hitPoint;
    energyPoint = ScavTrap::energyPoint;
    attackDamage = FragTrap::attackDamage;

	std::cout << "DiamondTrap Name constructor called" << std::endl;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap Destructor called" << std::endl;
}

void DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI()
{
	std::cout << "DiamondTrap name: " << name << std::endl;
	std::cout << "ClapTrap name: " << ClapTrap::name << std::endl;
}


//out of class
/*std::ostream& operator<<(std::ostream& os, const DiamondTrap& obj)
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