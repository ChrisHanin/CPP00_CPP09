/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/22 11:39:50 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP
# include <iostream>
# include <string>
# include <cmath>
# include "Fixed.hpp"

class Point
{
    private:
    
		Fixed const x;
		Fixed const y;

    public:

        Point();
        Point(const float x, const float y);
        Point(const Point& other);
        Point& operator=(const Point& other);
        ~Point();
        
		const Fixed& getFixedX() const;

		const Fixed& getFixedY() const;

        bool onSide(Point const a, Point const b) const;
        bool out(Point const a, Point const b, Point const c) const;
		
		
		/*
        int		getRawBits( void ) const;
        void	setRawBits( int const raw );

		float	toFloat( void ) const;
		int		toInt( void ) const;

        //ex02
        bool operator>(const Point& b) const;
        bool operator>=(const Point& b) const;
        bool operator<(const Point& b) const;
        bool operator<=(const Point& b) const;
        bool operator==(const Point& b) const;
        bool operator!=(const Point& b) const;

        Point operator+(const Point& b) const;
        Point operator-(const Point& b) const;
        Point operator*(const Point& b) const;
        Point operator/(const Point& b) const;

        Point& operator++(); //pre
        Point operator++(int); //pos (+1)
        Point& operator--();
        Point operator--(int);
        
        static const Point& min(const Point& a, const Point& b);
        static const Point& max(const Point& a, const Point& b);
		static Point& min(Point& a, Point& b);
        static Point& max(Point& a, Point& b);*/

	};
	
std::ostream& operator<<(std::ostream& os, const Point& obj);


#endif
