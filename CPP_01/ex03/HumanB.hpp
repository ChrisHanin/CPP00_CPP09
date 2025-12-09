/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/08 13:09:10 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_B
# define HUMAN_B
# include "Weapon.hpp"

class HumanB
{
    private:
	
		std::string		name;
        Weapon*			weapon;
    
	public:
	
		HumanB();
		HumanB(const std::string& name);
		~HumanB();
		
		const std::string&	getName() const;
		void 				setName(const std::string& name);

        const Weapon*	    getWeapon() const;
		void 				setWeapon(Weapon& Weapon);

        void                attack();
    
};

#endif  