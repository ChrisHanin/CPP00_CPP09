/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/25 17:10:32 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP
# include <iostream>
# include <string>

# ifndef MAX_IDEAS
#  define MAX_IDEAS 100
# endif


class Brain
{
    private:

        std::string ideas[MAX_IDEAS];
        //std::array<std::string, MAX_IDEAS> ideas;

    public:

        Brain();
        Brain(const Brain& other);
        Brain& operator=(const Brain& other);
        ~Brain();

		const std::string (&getIdeas(void) const)[MAX_IDEAS];
		void setIdeas(unsigned int i, std::string str);

};

std::ostream& operator<<(std::ostream& os, const Brain& obj);

#endif
