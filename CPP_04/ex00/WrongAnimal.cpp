/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:10:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	std::cout << "WrongAnimal Default constructor called" << std::endl;
	type = "Typeless";
}

WrongAnimal::WrongAnimal(const std::string& type)
{
	std::cout << "WrongAnimal Type constructor called" << std::endl;
	this->type = type;
}


WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
	std::cout << "WrongAnimal Copy constructor called" << std::endl;
	*this = other;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	std::cout << "WrongAnimal Copy assignment operator called" << std::endl;

	if (this != &other) {   // evitar autoasignación
		type = other.type;
	}
	return *this;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal Destructor called" << std::endl;
}

//get and set
std::string WrongAnimal::getType( void ) const
{
	return (type);
}

void WrongAnimal::setType( const std::string& type )
{
	std::cout << "WrongAnimal's type set to " << type << std::endl;
	this->type = type; 
}

void WrongAnimal::makeSound() const
{
	std::cout << "WrongAnimal's sound" << std::endl;
}




//out of class
std::ostream& operator<<(std::ostream& os, const WrongAnimal& obj)
{
	os << "Type is " << obj.getType();
	return os;
}