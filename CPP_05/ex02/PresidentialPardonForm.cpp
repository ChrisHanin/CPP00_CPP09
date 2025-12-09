/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 20:22:17 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm()
	:	AForm("PPF", 0, 25, 5), _target("Nameless target")
{
	std::cout << "PresidentialPardonForm: Default constructor" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string& target)
	:	AForm("PPF", 0, 25, 5), _target(target)
{
	std::cout << "PresidentialPardonForm: Target constructor" << std::endl;
}

/*PresidentialPardonForm::PresidentialPardonForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	AForm(name, _signed, toSign, toExec)
{
	std::cout << "PresidentialPardonForm: Parameters constructor" << std::endl;
}*/

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
	:	AForm(other)
{
	std::cout << "PresidentialPardonForm: Copy constructor" << std::endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
	std::cout << "PresidentialPardonForm: Copy opperator" << std::endl;
	if (this != &other)
	{
		this->_target = other._target;
	}
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << "PresidentialPardonForm: Default destructor" << std::endl;
}

const std::string& PresidentialPardonForm::getTarget() const
{
	return (_target);
}

void PresidentialPardonForm::setTarget(std::string const & target)
{
	this->_target = target;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	if (this->getSigned() == 0)
		throw NotSignedException();
	else if (this->getSigned() == 1 && executor.getGrade() <= this->getToExec())
	{
		std::cout << this->_target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
	}
	else
		throw GradeExecTooLowException();
}



//out of class
std::ostream& operator<<(std::ostream& os, const PresidentialPardonForm& form)
{
	os	<< "Name of PresidentialPardonForm is " << form.getName()
		<< ", state of PresidentialPardonForm is " << form.getSigned()
		<< ", grade needed to sign is " << form.getToSign()
		<< ", grade needed to execute is " << form.getToExec()
		<< ", and target is is " << form.getTarget()
		<< ".";
	return (os);
}


/*PresidentialPardonForm::PresidentialPardonForm()
	:	AForm(), _name("SCF"), _toSign(145), _toExec(137)
{
	std::cout << "PresidentialPardonForm: Default constructor" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	_name(name), _signed(_signed), _toSign(toSign), _toExec(toExec)
{
	std::cout << "PresidentialPardonForm: Parameters constructor" << std::endl;
	if (toSign < 1)
		throw PresidentialPardonForm::ToSignTooHighException();
	else if (toSign > 150)
		throw PresidentialPardonForm::ToSignTooLowException();

	if (toExec < 1)
		throw PresidentialPardonForm::ToExecTooHighException();
	else if (toExec > 150)
		throw PresidentialPardonForm::ToExecTooLowException();
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
	:	_name(other._name), _signed(other._signed), _toSign(other._toSign), _toExec(other._toExec)
{
	std::cout << "PresidentialPardonForm: Copy constructor" << std::endl;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << "PresidentialPardonForm: Default destructor" << std::endl;
}


const std::string& PresidentialPardonForm::getName() const
{
	return (_name);
}

const bool& PresidentialPardonForm::getSigned() const
{
	return (_signed);
}

const int& PresidentialPardonForm::getToSign() const
{
	return (_toSign);
}

const int& PresidentialPardonForm::getToExec() const
{
	return (_toExec);
}

void PresidentialPardonForm::beSigned(const Bureaucrat& guy)
{
	if (guy.getGrade() <= this->_toSign)
		_signed = 1;
	else
		throw PresidentialPardonForm::GradeTooLowException();
}

const char* PresidentialPardonForm::ToSignTooHighException::what() const throw()
{
	return ("toSign too high");
}

const char* PresidentialPardonForm::ToSignTooLowException::what() const throw()
{
	return ("toSign too low");
}

const char* PresidentialPardonForm::ToExecTooHighException::what() const throw()
{
	return ("toExec too high");
}

const char* PresidentialPardonForm::ToExecTooLowException::what() const throw()
{
	return ("toExec too low");
}

const char* PresidentialPardonForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}



//out of class
std::ostream& operator<<(std::ostream& os, const PresidentialPardonForm& guy)
{
	os	<< "Name of PresidentialPardonForm is " << guy.getName()
		<< ", state of PresidentialPardonForm is " << guy.getSigned()
		<< ", grade needed to sign is " << guy.getToSign()
		<< ", grade needed to execute is " << guy.getToExec()
		<< ".";
	return (os);
}
*/
