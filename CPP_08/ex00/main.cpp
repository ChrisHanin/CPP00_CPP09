/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/14 15:43:32 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "easyfind.hpp"

int main() {
	try {
		// Vector
		std::vector<int> v;
		v.push_back(1);
		v.push_back(2);
		v.push_back(3);
		v.push_back(4);
		v.push_back(5);

		int value = 3;
		std::vector<int>::iterator it_v = easyfind(v, value);
		std::cout << "Encontrado en vector: " << *it_v << std::endl;

		// List
		std::list<int> l;
		l.push_back(10);
		l.push_back(20);
		l.push_back(30);

		int value2 = 20;
		std::list<int>::iterator it_l = easyfind(l, value2);
		std::cout << "Encontrado en list: " << *it_l << std::endl;

		// Búsqueda que falla
		int missing = 42;
		std::vector<int>::iterator it_missing = easyfind(v, missing);
		std::cout << "Encontrado: " << *it_missing << std::endl; // no se llega aquí

	} catch (std::exception & e) {
		std::cout << "Excepción: " << e.what() << std::endl;
	}

    return 0;
}