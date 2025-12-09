/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/26 15:50:19 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug( void )
{
    std::cout << "DEBUG level" << std::endl;
}


void Harl::info( void )
{
    std::cout << "INFO level" << std::endl;
}

void Harl::warning( void )
{
    std::cout << "WARNING level" << std::endl;
}

void Harl::error( void )
{
    std::cout << "ERROR level" << std::endl;
}

void Harl::complain( std::string level )
{
	
    std::string complain_level[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*functions[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

    //for (const std::string& level_tmp : complain_level)
	for (int i = 0; i < 4; i++)
    {
        //std::cout << level << std::endl;

        if (complain_level[i] == level)
		{
			(this->*functions[i])();
			return ;
		}
			
    }
	std::cout << "Choose your words carefully !!!" << std::endl;
	return ;
}
