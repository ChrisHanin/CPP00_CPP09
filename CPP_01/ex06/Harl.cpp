/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/12 11:30:01 by chanin           ###   ########.fr       */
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
	int num = -1;
    std::string complain_level[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++)
    {
        if (complain_level[i] == level)
		{
			num = i;
			break ;
		}
			
    }
    num += 1;
	
    switch (num) 
    {
            case 1:
                debug();
                //[[fallthrough]];
            case 2:
                info();
                //[[fallthrough]];
            case 3:
                warning();
                //[[fallthrough]];
            case 4:
            {
                error();
                break ;
            }
            default:
                std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
	return ;
}
