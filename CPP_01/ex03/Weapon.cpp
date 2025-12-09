/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/08 11:24:29 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

// Constructor por defecto
Weapon::Weapon()
{
	type = "undefined weapon";
}

// Constructor con parámetro
Weapon::Weapon(const std::string& type)
{
	this->type = type;
}

// Destructor
Weapon::~Weapon()
{
	
}

const std::string&	Weapon::getType() const
{
	return (type);
}

void 			Weapon::setType(const std::string& type)
{
	this->type = type;
}