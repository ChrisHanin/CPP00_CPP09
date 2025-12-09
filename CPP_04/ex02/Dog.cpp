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
	:	AAnimal::AAnimal()
{
	std::cout << "Dog Default constructor called" << std::endl;
	type = "Dog";
	brain = new Brain();
}

Dog::Dog(const std::string& type)
	:	AAnimal::AAnimal(type)
{
	std::cout << "Dog Type constructor called" << std::endl;
	this->type = "Dog";
	brain = new Brain();
}


Dog::Dog(const Dog& other)
	:	AAnimal::AAnimal(other)
{
	std::cout << "Dog Copy constructor called" << std::endl;
	this->type = "Dog";
	this->brain = new Brain(*other.brain); // deep copy
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog Copy assignment operator called" << std::endl;
	if (this != &other) {   // evitar autoasignación
		type = other.type;
		//brain = other.brain;
		delete brain;
		this->brain = new Brain(*other.brain); // deep copy
	}
	return *this;
}

Dog::~Dog()
{
	delete (brain);
	std::cout << "Dog Destructor called" << std::endl;
}

const Brain& Dog::getBrain() const
{
	return (*brain);
}

void Dog::setBrain(Brain* newBrain)
{
	if (brain != NULL)
        delete brain;       // liberar el Brain viejo
    brain = newBrain;       // asignar el nuevo
}

void Dog::setBrain(const Brain& b)
{
    delete brain;
    brain = new Brain(b);   // deep copy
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