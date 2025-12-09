/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/04 10:02:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{
	std::cout << "AMateria: Default constructor" << std::endl;
}

AMateria::AMateria(const std::string& type)
{
	std::cout << "AMateria: Type constructor" << std::endl;
	this->type = type;
}

AMateria::AMateria(const AMateria& materia)
{
	std::cout << "AMateria: Copy constructor" << std::endl;
	this->type = materia.type;
}

AMateria& AMateria::operator=(const AMateria& other)
{
	std::cout << "AMateria: Copy opperator" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}

AMateria::~AMateria()
{
	std::cout << "AMateria: Default destructor" << std::endl;
}


const std::string& AMateria::getType() const
{
	return (type);
}

void AMateria::setType(std::string const & new_type)
{
	type = new_type;
}

/*AMateria* AMateria::clone() const = 0
{

}*/

//virtual 
void AMateria::use(ICharacter& target)
{
	std::cout << "* Uses AMateria and target is: " << target.getName() << std::endl;
}
