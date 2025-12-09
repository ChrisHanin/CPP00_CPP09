/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/23 15:58:48 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
	:	ClapTrap()
{
	hitPoint = 100;
    energyPoint = 100;
    attackDamage = 30;

	std::cout << "FragTrap Default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name)
	:	ClapTrap(name)
{
	hitPoint = 100;
    energyPoint = 100;
    attackDamage = 30;

	std::cout << "FragTrap Name constructor called" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap Destructor called" << std::endl;
}

void FragTrap::highFivesGuys()
{
	std::cout << "FragTrap " << name << " is positively requesting high-fives" << std::endl;
}

//out of class
/*std::ostream& operator<<(std::ostream& os, const FragTrap& obj)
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