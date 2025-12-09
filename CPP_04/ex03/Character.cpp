/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/04 15:39:52 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character()
{
	_name = "Nameless";
	for (int i = 0; i < MAX_BAG; ++i)
		_bag[i] = NULL;
}

Character::Character(const std::string& _name)
{
	this->_name = _name;
	for (int i = 0; i < MAX_BAG; ++i)
		_bag[i] = NULL;
}

Character::Character(const Character& other)
{
	for (int i = 0; i < MAX_BAG; ++i)
		_bag[i] = NULL;
	*this = other;
}

Character& Character::operator=(const Character& other)
{
	if (this != &other)
	{
		this->_name = other._name;
		for (int i = 0; i < MAX_BAG; ++i)
		{
			delete this->_bag[i];
			if (other._bag[i])
				this->_bag[i] = other._bag[i]->clone();
			else
				this->_bag[i] = NULL;
		}
	}
	return (*this);
}

Character::~Character()
{
	for (int i = 0; i < MAX_BAG; ++i)
		if (_bag[i])
			delete _bag[i];
}


const std::string& Character::getName() const
{
	return (_name);
}

void Character::equip(AMateria* m)
{
	if (!m)
		return;

	for (int i = 0; i < MAX_BAG; i++)
	{
		if (_bag[i] == NULL)
		{
			_bag[i] = m;
			return;
		}
	}
	std::cout << "Character equip(): inventory full." << std::endl;
}

//guardar direccion antes de usar unequip
void Character::unequip(int idx)
{
	if (idx < 0 || idx >= MAX_BAG)
	{
		std::cout << "Invalid index " << idx << " for unequip()" << std::endl;
		return;
	}

	if (_bag[idx])
	{
		std::cout << _name << " unequipped slot " << idx << std::endl;
		_bag[idx] = NULL;
	}
}


void Character::use(int idx, ICharacter& target)
{
	if (idx < 0 || idx >= MAX_BAG)
	{
		std::cout << "Invalid slot index: " << idx << std::endl;
		return;
	}

	if (_bag[idx])
		_bag[idx]->use(target);
	else
		std::cout << _name << " has no materia in slot " << idx << std::endl;
}
