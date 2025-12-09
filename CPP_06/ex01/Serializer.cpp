/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverteralizer.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/02 14:11:02 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Serializer.hpp"

Serializer::Serializer()
{
	std::cout << "Serializer: Default constructor" << std::endl;
}

Serializer::Serializer(const Serializer& other)
{
	(void) other;
	std::cout << "Serializer: Copy constructor" << std::endl;
}

Serializer& Serializer::operator=(const Serializer& other)
{
	std::cout << "Serializer: Copy opperator" << std::endl;
	if (this != &other)
	{
		(void) other;
	}
	return (*this);
}

Serializer::~Serializer()
{
	std::cout << "Serializer: Default destructor" << std::endl;
}

uintptr_t Serializer::serialize(Data* ptr)
{
	uintptr_t newbie = reinterpret_cast <uintptr_t> (ptr);
	return (newbie);
}

Data* Serializer::deserialize(uintptr_t raw)
{
	Data *newbie = reinterpret_cast <Data*> (raw);
	return (newbie);
}




//out of class
/*std::ostream& operator<<(std::ostream& os, const Serializer& guy)
{
	os << guy.getName() << ", Serializer grade " << guy.getGrade() << ".";
	return (os);
}*/
