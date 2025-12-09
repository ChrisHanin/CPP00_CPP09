/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/03 21:12:46 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMateria_HPP
# define AMateria_HPP
# include <string>
# include <iostream>
# include "ICharacter.hpp"

# ifndef MAX_BAG
#  define MAX_BAG 4
# endif

class AMateria
{
	protected:
		
		std::string type;
	
	public:

		AMateria();
		AMateria(const std::string& type);
		AMateria(const AMateria& materia);
		AMateria& operator=(const AMateria& other);
		virtual ~AMateria();

		const std::string& getType() const; //Returns the materia type
		void setType(std::string const & new_type);

		virtual AMateria* clone() const = 0;
		virtual void use(ICharacter& target);

};

#endif