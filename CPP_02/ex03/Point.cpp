/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/22 11:58:47 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

/*Fixed cero = Fixed(0);
const Fixed& verga = Fixed(&cero);

const Fixed& verga2 = Fixed(Fixed(6));
Point::Point()
	:	x(verga), y(verga)
{

}*/

Point::Point()
	:	x(), y()
{
	std::cout << "Point default constructor called" << std::endl;
}

Point::Point(const float x, const float y)
	:	x(Fixed(x)), y(Fixed(y))
{
	std::cout << "Point floats constructor called" << std::endl;
}

Point::Point(const Point& other)
	:	x(other.getFixedX()), y(other.getFixedY())
{
	std::cout << "Point copy constructor called" << std::endl;
}

Point& Point::operator=(const Point& other)
{
	static_cast <void>(other);
	return (*this);
}

Point::~Point()
{
	
}

const Fixed& Point::getFixedX() const
{
	return (this->x);
}

const Fixed& Point::getFixedY() const
{
	return (this->y);
}

//returns 1 if on the line
bool Point::onSide(Point const a, Point const b) const
{
	Fixed xp = this->getFixedX();
	Fixed yp = this->getFixedY();
	Fixed xa = a.getFixedX();
	Fixed ya = a.getFixedY();
	Fixed xb = b.getFixedX();
	Fixed yb = b.getFixedY();

	if (xa == xb)
	{
		if (xp == xa)
			return (1);
		else
			return (0);
	}
	
	Fixed slope((yb - ya)/(xb - xa));
	
	if (yp - ya == slope*(xp - xa))
		return (1);
	return (0);
}

//slope between b and c
//check if point and a are on the same side
//returns 1 if out of triangle (p and a on opposite sides)
bool Point::out(Point const a, Point const b, Point const c) const
{
	Fixed xp = this->getFixedX();
	Fixed yp = this->getFixedY();
	Fixed xa = a.getFixedX();
	Fixed ya = a.getFixedY();
	Fixed xb = b.getFixedX();
	Fixed yb = b.getFixedY();
	Fixed xc = c.getFixedX();
	Fixed yc = c.getFixedY();

	if (xb == xc)
	{
		if (xp < xc && xa > xc)
			return (1);
		else if (xp > xc && xa < xc)
			return (1);
		else
			return (0);
	}

	Fixed slope((yc - yb)/(xc - xb));

	if (yp - yb < slope*(xp - xb) && ya - yb > slope*(xa - xb))
		return (1);
	else if (yp - yb > slope*(xp - xb) && ya - yb < slope*(xa - xb))
		return (1);
	return (0);
}