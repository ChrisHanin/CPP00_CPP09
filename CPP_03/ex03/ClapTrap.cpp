/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:10:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "ClapTrap Default constructor called" << std::endl;
	name = "Nameless";
	hitPoint = 10;
	energyPoint = 10;
	attackDamage = 0;
}

ClapTrap::ClapTrap(const std::string& name)
{
	std::cout << "ClapTrap Name constructor called" << std::endl;
	this->name = name;
	hitPoint = 10;
	energyPoint = 10;
	attackDamage = 0;
}


ClapTrap::ClapTrap(const ClapTrap& other)
{
	std::cout << "ClapTrap Copy constructor called" << std::endl;
	*this = other;
	/*hitPoint = other.hitPoint;
	energyPoint = other.energyPoint;
	attackDamage = other.attackDamage;*/
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	std::cout << "ClapTrap Copy assignment operator called" << std::endl;

	if (this != &other) {   // evitar autoasignación
		name = other.name;
		hitPoint = other.hitPoint;
		energyPoint = other.energyPoint;
		attackDamage = other.attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap Destructor called" << std::endl;
}

//get and set
std::string ClapTrap::getName( void ) const
{
	return (name);
}

void ClapTrap::setName( const std::string& newName )
{
	std::cout << "ClapTrap's name set to " << newName << std::endl;
	this->name = newName; 
}


int ClapTrap::getHitPoint( void ) const
{
	return (hitPoint);
}

void ClapTrap::setHitPoint( const int& hit )
{
	std::cout << "ClapTrap's hitPoint set to " << hit << std::endl;
	this->hitPoint = hit;
}


int ClapTrap::getEnergyPoint( void ) const
{
	return (energyPoint);
}

void ClapTrap::setEnergyPoint( const int& energy )
{
	std::cout << "ClapTrap's energyPoint set to " << energy << std::endl;
	this->energyPoint = energy;
}


int ClapTrap::getAttackDamage( void ) const
{
	return (attackDamage);
}

void ClapTrap::setAttackDamage( const int& attack )
{
	std::cout << "ClapTrap's attackDamage set to " << attack << std::endl;
	this->attackDamage = attack;
}

//actions
void ClapTrap::attack(const std::string& target)
{
	if (hitPoint <= 0 || energyPoint <= 0)
	{
		std::cout << "ClapTrap " << name << " can't attack "
			<< target << ", not enough hit points or energy points." 
			<< std::endl;
		return ;
	}
	std::cout << "ClapTrap " << name << " attacks "
		<< target << ", causing " << attackDamage
		<< " points of damage! " << "ClapTrap " << name
		<< " lost of 1 energy point."
		<< std::endl;
	energyPoint -= 1;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	(void)amount;
	std::cout << "Subject doesn't say what happens with takeDamage()..." 
	<< std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (hitPoint <= 0 || energyPoint <= 0)
	{
		std::cout << "ClapTrap " << name << " can't regain "
			<< amount << " hit points! Not enough hit points or energy points."
			<< std::endl;
		return ;
	}
	std::cout << "ClapTrap " << name << " regains "
		<< amount << " hit points! Caused loss of 1 energy point."
		<< std::endl;
	hitPoint += amount;
	energyPoint -= 1;
}


//out of class
std::ostream& operator<<(std::ostream& os, const ClapTrap& obj)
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
}