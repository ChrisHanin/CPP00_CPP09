/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 20:22:17 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm()
	:	_name("Nameless Aform"), _signed(false), _toSign(150), _toExec(1)
{
	std::cout << "AForm: Default constructor" << std::endl;
}

AForm::AForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	_name(name), _signed(_signed), _toSign(toSign), _toExec(toExec)
{
	std::cout << "AForm: Parameters constructor" << std::endl;
	if (toSign < 1)
		throw AForm::ToSignTooHighException();
	else if (toSign > 150)
		throw AForm::ToSignTooLowException();

	if (toExec < 1)
		throw AForm::ToExecTooHighException();
	else if (toExec > 150)
		throw AForm::ToExecTooLowException();
}

AForm::AForm(const AForm& other)
	:	_name(other._name), _signed(other._signed), _toSign(other._toSign), _toExec(other._toExec)
{
	std::cout << "AForm: Copy constructor" << std::endl;
}

AForm::~AForm()
{
	std::cout << "AForm: Default destructor" << std::endl;
}


const std::string& AForm::getName() const
{
	return (_name);
}

const bool& AForm::getSigned() const
{
	return (_signed);
}

const int& AForm::getToSign() const
{
	return (_toSign);
}

const int& AForm::getToExec() const
{
	return (_toExec);
}

void AForm::beSigned(const Bureaucrat& guy)
{
	if (guy.getGrade() <= this->_toSign)
		_signed = 1;
	else
		throw AForm::GradeSignTooLowException();
}

const char* AForm::ToSignTooHighException::what() const throw()
{
	return ("toSign too high");
}

const char* AForm::ToSignTooLowException::what() const throw()
{
	return ("toSign too low");
}

const char* AForm::ToExecTooHighException::what() const throw()
{
	return ("toExec too high");
}

const char* AForm::ToExecTooLowException::what() const throw()
{
	return ("toExec too low");
}

const char* AForm::GradeSignTooLowException::what() const throw()
{
	return ("Grade too low to sign");
}

const char* AForm::GradeExecTooLowException::what() const throw()
{
	return ("Grade too low to exec");
}

const char* AForm::NotSignedException::what() const throw()
{
	return ("Not signed");
}



//out of class
std::ostream& operator<<(std::ostream& os, const AForm& guy)
{
	os	<< "Name of Aform is " << guy.getName()
		<< ", state of Aform is " << guy.getSigned()
		<< ", grade needed to sign is " << guy.getToSign()
		<< ", grade needed to execute is " << guy.getToExec()
		<< ".";
	return (os);
}
