/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/08 11:24:35 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//pragma ?
#ifndef WEAPON_HPP
# define WEAPON_HPP
# include <iostream>
# include <string>

class Weapon
{
    private:
	
		std::string		type;
    
	public:
	
		Weapon();
		Weapon(const std::string& type);
		~Weapon();
		
		const std::string&	getType() const;
		void 				setType(const std::string& type);
    
};

#endif
