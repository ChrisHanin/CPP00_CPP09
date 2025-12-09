/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/11 19:58:18 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//pragma ?
#ifndef HARL_HPP
# define HARL_HPP
# include <iostream>
# include <fstream>
# include <string>

class Harl{

    private:

        void debug( void );
        void info( void );
        void warning( void );
        void error( void );
    
    public:

        void complain( std::string level );
    
};

#endif
