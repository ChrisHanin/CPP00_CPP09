/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:10:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Animal Default constructor called" << std::endl;
	type = "Typeless";
}

Animal::Animal(const std::string& type)
{
	std::cout << "Animal Type constructor called" << std::endl;
	this->type = type;
}


Animal::Animal(const Animal& other)
{
	std::cout << "Animal Copy constructor called" << std::endl;
	*this = other;
}

Animal& Animal::operator=(const Animal& other)
{
	std::cout << "Animal Copy assignment operator called" << std::endl;

	if (this != &other) {   // evitar autoasignación
		type = other.type;
	}
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal Destructor called" << std::endl;
}

//get and set
std::string Animal::getType( void ) const
{
	return (type);
}

void Animal::setType( const std::string& type )
{
	std::cout << "Animal's type set to " << type << std::endl;
	this->type = type; 
}

void Animal::makeSound() const
{
	std::cout << "Animal's sound" << std::endl;
}




//out of class
std::ostream& operator<<(std::ostream& os, const Animal& obj)
{
	os << "Type is " << obj.getType();
	return os;
}