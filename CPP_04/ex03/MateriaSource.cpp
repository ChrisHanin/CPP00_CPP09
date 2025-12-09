/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/04 15:39:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	for (int i = 0; i < 4; i++)
		_learned[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& other)
{
	for (int i = 0; i < 4; ++i)
		_learned[i] = NULL;
	*this = other;
	
}
MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
	if (this != &other)
	{
		for (int i = 0; i < 4; ++i)
		{
			delete this->_learned[i];
			if (other._learned[i])
				this->_learned[i] = other._learned[i]->clone();
			else
				this->_learned[i] = NULL;
		}
	}
	return (*this);
	
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 4; ++i)
		if (_learned[i])
			delete _learned[i];
}

void MateriaSource::learnMateria(AMateria* newMateria)
{
	if (!newMateria)
		return;

	for (int i = 0; i < 4; ++i)
		if (!_learned[i])
		{
			_learned[i] = newMateria;
			return ;
		}
	
	std::cout << "MateriaSource: inventory is full." << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
	for (int i = 0; i < 4; ++i)
		if (_learned[i] && _learned[i]->getType() == type)
		{
			AMateria *created = _learned[i]->clone();
			return (created);
		}
		
	std::cout << "MateriaSource: Materia not found/learned." << std::endl;
	return (NULL);
}
