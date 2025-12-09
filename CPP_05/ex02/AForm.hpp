/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP
# include <string>
# include <iostream>
# include <stdexcept>

class Bureaucrat;

class AForm
{
	private:
		
		const 	std::string _name;
		bool		_signed;
		const	int _toSign;
		const	int _toExec;
	
		AForm& operator=(const AForm& other);
	
		public:

		AForm();
		AForm(const std::string& name, bool _signed, const int toSign, const int toExec);
		AForm(const AForm& other);
		virtual ~AForm();

		const std::string& getName() const;
		const bool& getSigned() const;
		const int& getToSign() const;
		const int& getToExec() const;

		void beSigned(const Bureaucrat& guy);

		virtual void execute(Bureaucrat const & executor) const = 0;

		class ToSignTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw(); // C++98 usa throw() para indicar que no lanza
		};

		class ToSignTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class ToExecTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw(); // C++98 usa throw() para indicar que no lanza
		};

		class ToExecTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class GradeSignTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class GradeExecTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class NotSignedException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

};
	
std::ostream& operator<<(std::ostream& os, const AForm& guy);

#endif