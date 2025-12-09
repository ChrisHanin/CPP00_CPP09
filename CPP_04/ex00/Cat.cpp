/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:10:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
	:	Animal::Animal()
{
	std::cout << "Cat Default constructor called" << std::endl;
	this->type = "Cat";
}

Cat::Cat(const std::string& type)
	:	Animal::Animal(type)
{
	std::cout << "Cat Type constructor called" << std::endl;
	this->type = "Cat";
}


Cat::Cat(const Cat& other)
	:	Animal::Animal(other)
{
	std::cout << "Cat Copy constructor called" << std::endl;
	this->type = "Cat";
}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat Copy assignment operator called" << std::endl;
	if (this != &other) {   // evitar autoasignación
		type = other.type;
	}
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat Destructor called" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Cat's sound" << std::endl;
}


//out of class
std::ostream& operator<<(std::ostream& os, const Cat& obj)
{
	os << "Type is " << obj.getType();
	return os;
}