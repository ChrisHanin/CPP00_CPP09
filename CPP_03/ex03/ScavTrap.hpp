/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:07:57 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVRAP_HPP
# define SCAVRAP_HPP
# include <iostream>
# include <string>
# include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:
	
        ScavTrap();
        ScavTrap(std::string name);
        virtual ~ScavTrap();

        void attack(const std::string& target);

        void guardGate();
};


#endif
