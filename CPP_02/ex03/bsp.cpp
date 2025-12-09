/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/22 12:25:29 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

//returns 1 if point is in the triangle
bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	if (a.onSide(b, c) == 1)
	{
		std::cout << "Not a triangle !!!" << std::endl;
		return (0);
	}
	if (point.onSide(a, b) == 1
		|| point.onSide(c, b) == 1
		|| point.onSide(a, c) == 1 )
		return (0);
	if (point.out(a, b, c) == 1
		|| point.out(b, a, c) == 1
		|| point.out(c, a, b) == 1)
		return(0);
	return (1);
}