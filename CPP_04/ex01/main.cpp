/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/25 17:09:39 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
	/*const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	
	meta->makeSound();
	j->makeSound();
	i->makeSound(); //will output the cat sound!

	delete(meta);
	delete(j);
	delete(i);

	std::cout << "*********************" << std::endl;

	const WrongAnimal* meta2 = new WrongAnimal();
	const WrongAnimal* i2 = new WrongCat();
	
	meta2->makeSound();
	i2->makeSound(); //will output the cat sound!	
	
	delete(meta2);
	delete(i2);*/

	std::cout << "22222222222222222222222" << std::endl;

	//Brain brain;
	//std::cout << brain << std::endl;

	std::cout << "33333333333333333333333" << std::endl;

	/*const Animal* j = new Dog();

	j->makeSound();

	delete(j);*/

	std::cout << "44444444444444444444444444" << std::endl;

	/*const Animal* j = new Dog();
	const Animal* i = new Cat();
	
	delete j;//should not create a leak
	delete i;*/
	
	std::cout << "555555555555555555555555" << std::endl;

	int num = 4;

	Animal *array[num];

	for (int i = 0; i < num; i++)
	{
		if (i % 2 == 0)
			array[i] = new Dog();
		else
			array[i] = new Cat();
	}

	for (int i = 0; i < num; i++)
	{
		delete(array[i]);
	}

	std::cout << "555555555555555555555555" << std::endl;

	Cat* j2 = new Cat();
	std::cout << "  1***" << std::endl;
	Cat* i2 = new Cat(*j2);
	std::cout << "  2***" << std::endl;
	Cat* k = new Cat();
	std::cout << "  3***" << std::endl;
	

	Brain brain = Brain();
	std::cout << "  4***" << std::endl;

	brain.setIdeas(0, "brand new idea");
	std::cout << "  5***" << std::endl;

	//i2->setBrain(new Brain(brain));
	i2->setBrain(brain);
	
	std::cout << "  6***" << std::endl;
	
	*k = *i2; 
	std::cout << "  7***" << std::endl;

	std::cout << i2->getBrain() << std::endl;
	std::cout << j2->getBrain() << std::endl;
	std::cout << k->getBrain() << std::endl;
	std::cout << "  8***" << std::endl;
	
	
	
	delete j2;//should not create a leak
	delete i2;
	delete k;
	
	
	return 0;
}