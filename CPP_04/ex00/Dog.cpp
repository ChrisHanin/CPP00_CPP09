/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:10:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
	:	Animal::Animal()
{
	std::cout << "Dog Default constructor called" << std::endl;
	type = "Dog";
}

Dog::Dog(const std::string& type)
	:	Animal::Animal(type)
{
	std::cout << "Dog Type constructor called" << std::endl;
	this->type = "Dog";
}


Dog::Dog(const Dog& other)
	:	Animal::Animal(other)
{
	std::cout << "Dog Copy constructor called" << std::endl;
	this->type = "Dog";
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog Copy assignment operator called" << std::endl;
	if (this != &other) {   // evitar autoasignación
		type = other.type;
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Dog's sound" << std::endl;
}


//out of class
std::ostream& operator<<(std::ostream& os, const Dog& obj)
{
	os << "Type is " << obj.getType();
	return os;
}