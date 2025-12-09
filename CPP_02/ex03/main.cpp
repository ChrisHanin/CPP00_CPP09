/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/26 16:54:53 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include "bsp.cpp"
#include <iostream>

int main( void )
{
	std::cout << "1111111111111111111" << std::endl;
	Point a;
	Point b(1.1f, 2.2f);
	Point c(b);

	a = b;
	std::cout << a.getFixedX() << a.getFixedY() << std::endl;
	
	std::cout << "2222222222222222222" << std::endl;
	Point d(1.1f, 2.2f);
	Point e(1.1f, 3.2f);
	Point f(1.1f, 4.2f);
	
	std::cout << (d.onSide(e, f)) << std::endl; // 1
	
	std::cout << "3333333333333333333" << std::endl;
	Point g(1.1f, 1.2f);
	Point h(2.1f, 1.2f);
	Point i(3.1f, 1.2f);
	
	std::cout << (g.onSide(h, i)) << std::endl; // 1

	std::cout << "4444444444444444444" << std::endl;
	Point j(0.0f, 0.0f);
	Point k(1.1f, 1.1f);
	Point l(2.2f, 2.2f);
	
	std::cout << (j.onSide(k, l)) << std::endl; // 1

	std::cout << "5555555555555555555" << std::endl;
	Point m(0.0f, 0.0f);
	Point n(0.1f, 1.1f);
	Point o(2.2f, 2.2f);
	
	std::cout << (m.onSide(n, o)) << std::endl; // 0

	std::cout << std::endl << "******************" << std::endl << std::endl;
	std::cout << "666666666666666666" << std::endl;
	Point p(1.1f, 1.1f);
	Point q(0.0f, 0.0f);
	Point r(0.0f, 2.2f);
	Point s(2.2f, 0.0f);
	
	std::cout << (p.out(q, r, s)) << std::endl; // 1

	std::cout << "77777777777777777777" << std::endl;
	Point t(-1.1f, 1.1f);
	Point u(0.0f, 0.0f);
	Point v(0.0f, 2.2f);
	Point w(2.2f, 0.0f);
	
	std::cout << (t.out(u, v, w)) << std::endl; // 0

	std::cout << std::endl << "******************" << std::endl << std::endl;
	std::cout << "8888888888888888888888" << std::endl;
	Point p1(0.1f, 0.1f);
	Point q1(0.0f, 0.0f);
	Point r1(0.0f, 2.2f);
	Point s1(2.2f, 0.0f);
	
	std::cout << (bsp(q1, r1, s1, p1)) << std::endl; // 
	
	std::cout << "99999999999999999999999" << std::endl;
	Point p2(-0.1f, 0.1f);
	Point q2(0.0f, 0.0f);
	Point r2(0.0f, 2.2f);
	Point s2(2.2f, 0.0f);
	
	std::cout << (bsp(q2, r2, s2, p2)) << std::endl; // 
	
	std::cout << "00000000000000000000000000" << std::endl;
	Point p3(0.0f, 0.0f);
	Point q3(0.0f, 0.0f);
	Point r3(0.0f, 2.2f);
	Point s3(2.2f, 0.0f);
	
	std::cout << (bsp(q3, r3, s3, p3)) << std::endl; // 

	std::cout << "111111111111111111111111111" << std::endl;
	Point p4(0.0f, 0.0f);
	Point q4(0.0f, 0.0f);
	Point r4(0.0f, 0.0f);
	Point s4(2.2f, 0.0f);
	
	std::cout << (bsp(q4, r4, s4, p4)) << std::endl; // 

	std::cout << "222222222222222222222222222" << std::endl;
	Point p5(0.0f, 1.0f);
	Point q5(2.2f, 0.0f);
	Point r5(2.2f, 0.0f);
	Point s5(2.2f, 0.0f);
	
	std::cout << (bsp(q5, r5, s5, p5)) << std::endl; // 

	return 0;
}
