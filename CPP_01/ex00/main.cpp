/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/06 21:02:46 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include "newZombie.hpp"
#include "randomChump.hpp"

int main( void )
{
    Zombie zombie;
	std::cout << "error ? " << zombie.get_name() << std::endl;
    zombie.set_name("Pol");
    zombie.announce();


    Zombie zombie2("Ana");
    
    Zombie* zombie_ptr = newZombie("Axel");
	zombie_ptr->announce();
	

   randomChump( "Chris" );
    
    delete (zombie_ptr);
}
