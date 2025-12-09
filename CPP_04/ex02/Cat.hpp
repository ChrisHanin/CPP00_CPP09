/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/20 17:07:57 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP
# include <iostream>
# include <string>
# include "AAnimal.hpp"
# include "Brain.hpp"


class Cat : public AAnimal
{
    private:

        Brain* brain;

    public:

        Cat();
        Cat(const std::string& type);
        Cat(const Cat& other);
        Cat& operator=(const Cat& other);
        virtual ~Cat();

        const Brain& getBrain() const;
        void setBrain(Brain* brain);
        void setBrain(const Brain& b);

        void makeSound() const;
};

std::ostream& operator<<(std::ostream& os, const Cat& obj);

#endif
