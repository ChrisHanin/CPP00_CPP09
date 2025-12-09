/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/21 13:26:56 by chanin           ###   ########.fr       */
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
        Fixed(Fixed* other);
        //Fixed(Fixed other);   NO SE PUEDE, LLAMADA RECURSIVA
        //Fixed(Fixed());
        Fixed(Fixed(const int value));
        Fixed(const int value);
		Fixed(const float value);
        Fixed& operator=(const Fixed& other);
        ~Fixed();
        
        int		getRawBits( void ) const;
        void	setRawBits( int const raw );

		float	toFloat( void ) const;
		int		toInt( void ) const;

        //ex02
        bool operator>(const Fixed& b) const;
        bool operator>=(const Fixed& b) const;
        bool operator<(const Fixed& b) const;
        bool operator<=(const Fixed& b) const;
        bool operator==(const Fixed& b) const;
        bool operator!=(const Fixed& b) const;

        Fixed operator+(const Fixed& b) const;
        Fixed operator-(const Fixed& b) const;
        Fixed operator*(const Fixed& b) const;
        Fixed operator/(const Fixed& b) const;

        Fixed& operator++(); //pre
        Fixed operator++(int); //pos (+1)
        Fixed& operator--();
        Fixed operator--(int);
        
        static const Fixed& min(const Fixed& a, const Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);
		static Fixed& min(Fixed& a, Fixed& b);
        static Fixed& max(Fixed& a, Fixed& b);

	};
	
std::ostream& operator<<(std::ostream& os, const Fixed& obj);


#endif
