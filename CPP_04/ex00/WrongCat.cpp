/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/24 17:56:53 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat()
	:	WrongAnimal::WrongAnimal()
{
	std::cout << "WrongCat Default constructor called" << std::endl;
	this->type = "WrongCat";
}

WrongCat::WrongCat(const std::string& type)
	:	WrongAnimal::WrongAnimal(type)
{
	std::cout << "WrongCat Type constructor called" << std::endl;
	this->type = "WrongCat";
}


WrongCat::WrongCat(const WrongCat& other)
	:	WrongAnimal::WrongAnimal(other)
{
	std::cout << "WrongCat Copy constructor called" << std::endl;
	this->type = "WrongCat";
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	std::cout << "WrongCat Copy assignment operator called" << std::endl;
	if (this != &other) {   // evitar autoasignación
		type = other.type;
	}
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat Destructor called" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "WrongCat's sound" << std::endl;
}


//out of class
std::ostream& operator<<(std::ostream& os, const WrongCat& obj)
{
	os << "Type is " << obj.getType();
	return os;
}