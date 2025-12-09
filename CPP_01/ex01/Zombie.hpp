/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/07 13:47:35 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP
# include <iostream>



class Zombie
{
    private:
        std::string name;

    public:
		// Constructor por defecto
        Zombie();

        // Constructor con parámetro
        Zombie(std::string new_name);

        // Destructor
        ~Zombie();
	
        std::string get_name(void);
		void 		set_name(const std::string& new_name);
    
		void 		announce( void );
        
    
};

#endif
