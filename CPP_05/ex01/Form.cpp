/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 20:22:17 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form()
	:	_name("Nameless form"), _signed(false), _toSign(150), _toExec(1)
{
	std::cout << "Form: Default constructor" << std::endl;
}

Form::Form(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	_name(name), _signed(_signed), _toSign(toSign), _toExec(toExec)
{
	std::cout << "Form: Parameters constructor" << std::endl;
	if (toSign < 1)
		throw Form::ToSignTooHighException();
	else if (toSign > 150)
		throw Form::ToSignTooLowException();

	if (toExec < 1)
		throw Form::ToExecTooHighException();
	else if (toExec > 150)
		throw Form::ToExecTooLowException();
}

Form::Form(const Form& other)
	:	_name(other._name), _signed(other._signed), _toSign(other._toSign), _toExec(other._toExec)
{
	std::cout << "Form: Copy constructor" << std::endl;
}

Form::~Form()
{
	std::cout << "Form: Default destructor" << std::endl;
}


const std::string& Form::getName() const
{
	return (_name);
}

const bool& Form::getSigned() const
{
	return (_signed);
}

const int& Form::getToSign() const
{
	return (_toSign);
}

const int& Form::getToExec() const
{
	return (_toExec);
}

void Form::beSigned(const Bureaucrat& guy)
{
	if (guy.getGrade() <= this->_toSign)
		_signed = 1;
	else
		throw Form::GradeTooLowException();
}

const char* Form::ToSignTooHighException::what() const throw()
{
	return ("toSign too high");
}

const char* Form::ToSignTooLowException::what() const throw()
{
	return ("toSign too low");
}

const char* Form::ToExecTooHighException::what() const throw()
{
	return ("toExec too high");
}

const char* Form::ToExecTooLowException::what() const throw()
{
	return ("toExec too low");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}



//out of class
std::ostream& operator<<(std::ostream& os, const Form& guy)
{
	os	<< "Name of form is " << guy.getName()
		<< ", state of form is " << guy.getSigned()
		<< ", grade needed to sign is " << guy.getToSign()
		<< ", grade needed to execute is " << guy.getToExec()
		<< ".";
	return (os);
}
