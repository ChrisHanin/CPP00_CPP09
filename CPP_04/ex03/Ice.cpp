/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 10:27:39 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : AMateria("ice")
{
	std::cout << "Ice: Default constructor" << std::endl;
}

Ice::Ice(const Ice& materia) : AMateria(materia)
{
	std::cout << "Ice: Copy constructor" << std::endl;
}

Ice& Ice::operator=(const Ice& other)
{
	std::cout << "Ice: Copy operator" << std::endl;
	if (this != &other)
		this->type = other.type;
	return *this;
}

Ice::~Ice()
{
	std::cout << "Ice: Default destructor" << std::endl;
}

AMateria* Ice::clone() const
{
	std::cout << "Ice: clone" << std::endl;
	return new Ice(*this);
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}

