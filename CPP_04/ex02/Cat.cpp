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
	:	AAnimal::AAnimal()
{
	std::cout << "Cat Default constructor called" << std::endl;
	this->type = "Cat";
	brain = new Brain();
}

Cat::Cat(const std::string& type)
	:	AAnimal::AAnimal(type)
{
	std::cout << "Cat Type constructor called" << std::endl;
	this->type = "Cat";
	brain = new Brain();
}


Cat::Cat(const Cat& other)
	:	AAnimal::AAnimal(other)
{
	std::cout << "Cat Copy constructor called" << std::endl;
	this->type = "Cat";
	this->brain = new Brain(*other.brain); // deep copy
}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat Copy assignment operator called" << std::endl;
	if (this != &other) {   // evitar autoasignación
		type = other.type;
		//brain = other.brain;
		delete brain;
		this->brain = new Brain(*other.brain); // deep copy
	}
	return *this;
}

Cat::~Cat()
{
	delete (brain);
	std::cout << "Cat Destructor called" << std::endl;
}

const Brain& Cat::getBrain() const
{
	return (*brain);
}

void Cat::setBrain(Brain* newBrain)
{
	if (brain != NULL)
        delete brain;       // liberar el Brain viejo
    brain = newBrain;       // asignar el nuevo
}

void Cat::setBrain(const Brain& b)
{
    delete brain;
    brain = new Brain(b);   // deep copy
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