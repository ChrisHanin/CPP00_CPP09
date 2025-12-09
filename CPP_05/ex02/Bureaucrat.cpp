/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 12:41:10 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat()
	:	_name("Nameless guy"), _grade(150)
{
	std::cout << "Bureaucrat: Default constructor" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string& name, const int& grade)
	:	_name(name), _grade(grade)
{
	std::cout << "Bureaucrat: Name and grade constructor" << std::endl;
	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& other)
	:	_name(other._name), _grade(other._grade)
{
	std::cout << "Bureaucrat: Copy constructor" << std::endl;
}

/*Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	std::cout << "Bureaucrat: Copy opperator" << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		this->_Grade = other._Grade;
	}
	return (*this);
}*/

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat: Default destructor" << std::endl;
}


const std::string& Bureaucrat::getName() const
{
	return (_name);
}

const int& Bureaucrat::getGrade() const
{
	return (_grade);
}

void Bureaucrat::setGrade(int const & grade)
{
	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
	_grade = grade;

}

void Bureaucrat::signForm(AForm& form) const
{
	form.beSigned(*this);

	if (form.getSigned() == 1)
		std::cout << "Bureaucrat called: " 
		<< this->getName() 
		<< " signed a form called: "
		<< form.getName() << std::endl;
	else
		std::cout << "Bureaucrat called: " 
		<< this->getName() 
		<< " couldn't sign a form called: "
		<< form.getName() 
		<< "because of his grade."
		<< std::endl;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}

void Bureaucrat::increment()
{
	if (_grade == 1)
		throw Bureaucrat::GradeTooHighException();
	_grade -= 1;
}

void Bureaucrat::decrement()
{
	if (_grade == 150)
		throw Bureaucrat::GradeTooLowException();
	_grade += 1;
}

void Bureaucrat::executeForm(AForm const & form) const
{
	form.execute(*this);

	std::cout << "Bureaucrat called: " 
		<< this->getName() 
		<< " executed a form called: "
		<< form.getName() << std::endl;
}



//out of class
std::ostream& operator<<(std::ostream& os, const Bureaucrat& guy)
{
	os << guy.getName() << ", bureaucrat grade " << guy.getGrade() << ".";
	return (os);
}
