/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include <string>
# include <iostream>
#include <stdexcept>
# include "Bureaucrat.hpp"

class Bureaucrat
{
	private:
		
		const 	std::string _name;
		int		_grade;
	
	public:

		Bureaucrat();
		Bureaucrat(const std::string& name, const int& grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();

		const std::string& getName() const;
		//void setName(std::string const & new_type);

		const int& getGrade() const;
		void setGrade(int const & grade);

		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw(); // C++98 usa throw() para indicar que no lanza
		};

		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		void increment();
		void decrement();

};
	
std::ostream& operator<<(std::ostream& os, const Bureaucrat& guy);

#endif