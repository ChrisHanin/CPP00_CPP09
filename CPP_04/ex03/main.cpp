/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/04 15:49:57 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Cure.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include <iostream>

int main()
{
	// Crear MateriaSource y personajes
	MateriaSource MS;
	Character C1("Chris");
	Character C2("Bob");

	// Crear materias en heap
	AMateria* iceOrig = new Ice();
	AMateria* cureOrig = new Cure();

	// Aprender materias
	MS.learnMateria(iceOrig);
	MS.learnMateria(cureOrig);

	// Crear clones de materias desde MateriaSource
	AMateria* ice = MS.createMateria("ice");
	AMateria* cure = MS.createMateria("cure");
	//AMateria* nope = MS.createMateria("nope");

	// Equipar materias en C1
	C1.equip(ice);
	C1.equip(cure);
	//C1.equip(nope);

	std::cout << "\n--- Uso de materias ---\n" << std::endl;

	// Usar materias
	C1.use(0, C2); // Ice
	C1.use(1, C2); // Cure
	C1.use(2, C2); // Slot vacío
	C1.use(-1, C2); // Índice inválido

	std::cout << "\n--- Desequipar materias ---\n" << std::endl;

	// Desequipar materias
	C1.unequip(0);
	C1.unequip(1);

	std::cout << "\n--- Limpieza de memoria ---\n" << std::endl;

	// Liberar materias originales aprendidas por MateriaSource
	/*delete iceOrig;
	iceOrig = NULL;
	delete cureOrig;
	cureOrig = NULL;*/
	

	// Liberar clones equipados (Character no las borra al desequipar)
	delete ice;
	//ice = NULL;
	delete cure;
	//cure = NULL;

	return 0;
}
