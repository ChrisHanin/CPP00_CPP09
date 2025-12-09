/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/04 15:34:16 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

#include "Cure.hpp"

Cure::Cure() : AMateria("cure")
{
    std::cout << "Cure: Default constructor" << std::endl;
}

Cure::Cure(const Cure& materia) : AMateria(materia)
{
    std::cout << "Cure: Copy constructor" << std::endl;
}

Cure& Cure::operator=(const Cure& other)
{
    std::cout << "Cure: Copy operator" << std::endl;
    AMateria::operator=(other);
    return *this;
}

Cure::~Cure()
{
    std::cout << "Cure: Default destructor" << std::endl;
}

AMateria* Cure::clone() const
{
    std::cout << "Cure: clone" << std::endl;
    return new Cure(*this);
}

void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}

