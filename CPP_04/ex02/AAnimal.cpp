/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:10:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal()
{
	std::cout << "AAnimal Default constructor called" << std::endl;
	type = "Typeless";
}

AAnimal::AAnimal(const std::string& type)
{
	std::cout << "AAnimal Type constructor called" << std::endl;
	this->type = type;
}


AAnimal::AAnimal(const AAnimal& other)
{
	std::cout << "AAnimal Copy constructor called" << std::endl;
	*this = other;
}

AAnimal& AAnimal::operator=(const AAnimal& other)
{
	std::cout << "AAnimal Copy assignment operator called" << std::endl;

	if (this != &other) {   // evitar autoasignación
		type = other.type;
	}
	return *this;
}

AAnimal::~AAnimal()
{
	std::cout << "AAnimal Destructor called" << std::endl;
}

//get and set
std::string AAnimal::getType( void ) const
{
	return (type);
}

void AAnimal::setType( const std::string& type )
{
	std::cout << "AAnimal's type set to " << type << std::endl;
	this->type = type; 
}

void AAnimal::makeSound() const
{
	std::cout << "AAnimal's sound" << std::endl;
}




//out of class
std::ostream& operator<<(std::ostream& os, const AAnimal& obj)
{
	os << "Type is " << obj.getType();
	return os;
}