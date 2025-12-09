/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:07:57 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP
# include <iostream>
# include <string>
# include "AAnimal.hpp"
# include "Brain.hpp"


class Dog : public AAnimal
{
    private:

        Brain* brain;

    public:

        Dog();
        Dog(const std::string& type);
        Dog(const Dog& other);
        Dog& operator=(const Dog& other);
        virtual ~Dog();

        const Brain& getBrain() const;
        void setBrain(Brain* brain);
        void setBrain(const Brain& b);


        void makeSound() const;
};

std::ostream& operator<<(std::ostream& os, const Dog& obj);

#endif
