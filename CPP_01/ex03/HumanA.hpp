/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/26 13:21:55 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_A
# define HUMAN_A
# include "Weapon.hpp"

class HumanA
{
    private:
	
		std::string		name;
        Weapon&        weapon;
    
	public:
	
		//Una referencia debe ser inicializada en la lista de inicialización, no en el cuerpo del constructor.
		HumanA(const std::string& name, Weapon& weapon)
    		: name(name), weapon(weapon) // <- inicialización en initializer list
			{}
		~HumanA();
		
		const std::string&	getName() const;
		void 				setName(const std::string& name);

        const Weapon&	    getWeapon() const;
		void 				setWeapon(const Weapon& Weapon);

        void                attack();
    
};

#endif  