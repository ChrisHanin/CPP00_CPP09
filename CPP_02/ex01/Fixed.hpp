/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 19:50:25 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP
# include <iostream>
# include <string>
# include <cmath>

class Fixed
{
    private:
    
        int value;
        static const int fbits = 8;

    public:

        Fixed();
        Fixed(const Fixed& other);
        Fixed(const int value);
		Fixed(const float value);
        Fixed& operator=(const Fixed& other);
        ~Fixed();
        
        int		getRawBits( void ) const;
        void	setRawBits( int const raw );

		float	toFloat( void ) const;
		int		toInt( void ) const;

	};
	
std::ostream& operator<<(std::ostream& os, const Fixed& obj);


#endif
