/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Base_HPP
# define Base_HPP
# include <iostream>
# include <cstdlib> // rand, srand
# include <ctime>   // time

class Base
{	
	public:
		virtual ~Base();

		/*virtual void ft(void)
		{
			std::cout << "base hablando" << std::endl;
		}*/

};

Base * generate(void);
void identify(Base* p);
void identify(Base& p);
	
//std::ostream& operator<<(std::ostream& os, const Base& guy);

#endif