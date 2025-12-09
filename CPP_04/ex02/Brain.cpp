/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/25 16:41:55 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <sstream>  // for std::ostringstream

Brain::Brain()
{
    std::cout << "Brain Default constructor called" << std::endl;
    for (int i = 0; i < MAX_IDEAS; i++)
    {
        std::ostringstream oss;
        oss << "Idea nº" << i + 1;
        ideas[i] = oss.str();
    }
}


Brain::Brain(const Brain& other)
{
	std::cout << "Brain Copy constructor called" << std::endl;
	*this = other;
}

Brain& Brain::operator=(const Brain& other)
{
	std::cout << "Brain Copy assignment operator called" << std::endl;

	if (this != &other) {   // evitar autoasignación
		for (int i = 0; i < MAX_IDEAS; i++)
			ideas[i] = other.ideas[i];
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain Destructor called" << std::endl;
}

//get and set
const std::string (&Brain::getIdeas(void) const)[MAX_IDEAS]
{
    return ideas;
}


void Brain::setIdeas(unsigned int i, std::string str)
{
    if (i >= 0 && i < MAX_IDEAS) {   // 🔹 Siempre chequear límites
        std::cout << "Brain's idea " << i << " set to " << str << std::endl;
        ideas[i] = str;
    }
}




//out of class
std::ostream& operator<<(std::ostream& os, const Brain& obj)
{
	const std::string (&ideas)[MAX_IDEAS] = obj.getIdeas();
	for (size_t i = 0; i < MAX_IDEAS; i++)
		os << "Idea is " << ideas[i] << std::endl;
	return os;
}