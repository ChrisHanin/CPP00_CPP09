/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 20:22:17 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctime>
#include <cstdlib>
#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm()
	:	AForm("RRF", 0, 72, 45), _target("Nameless target")
{
	std::cout << "RobotomyRequestForm: Default constructor" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
	:	AForm("RRF", 0, 72, 45), _target(target)
{
	std::cout << "RobotomyRequestForm: Target constructor" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	AForm(name, _signed, toSign, toExec)
{
	std::cout << "RobotomyRequestForm: Parameters constructor" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
	:	AForm(other)
{
	std::cout << "RobotomyRequestForm: Copy constructor" << std::endl;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
	std::cout << "RobotomyRequestForm: Copy opperator" << std::endl;
	if (this != &other)
	{
		this->_target = other._target;
	}
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << "RobotomyRequestForm: Default destructor" << std::endl;
}

const std::string& RobotomyRequestForm::getTarget() const
{
	return (_target);
}

void RobotomyRequestForm::setTarget(std::string const & target)
{
	this->_target = target;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	
	if (this->getSigned() == 0)
		throw NotSignedException();
	else if (this->getSigned() == 1 && executor.getGrade() <= this->getToExec())
	{
		if (rand() % 2 == 0)
			std::cout << "DRILL DRILL, "
			<< this->_target 
			<< "has been robotomized successfully"
			<< std::endl;
		else
			std::cout << "DRILL DRILL, robotomy failed..." << std::endl;
	}
	else
		throw GradeExecTooLowException();
}


//out of class
std::ostream& operator<<(std::ostream& os, const RobotomyRequestForm& form)
{
	os	<< "Name of RobotomyRequestForm is " << form.getName()
		<< ", state of RobotomyRequestForm is " << form.getSigned()
		<< ", grade needed to sign is " << form.getToSign()
		<< ", grade needed to execute is " << form.getToExec()
		<< ", and target is is " << form.getTarget()
		<< ".";
	return (os);
}


/*RobotomyRequestForm::RobotomyRequestForm()
	:	AForm(), _name("SCF"), _toSign(145), _toExec(137)
{
	std::cout << "RobotomyRequestForm: Default constructor" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	_name(name), _signed(_signed), _toSign(toSign), _toExec(toExec)
{
	std::cout << "RobotomyRequestForm: Parameters constructor" << std::endl;
	if (toSign < 1)
		throw RobotomyRequestForm::ToSignTooHighException();
	else if (toSign > 150)
		throw RobotomyRequestForm::ToSignTooLowException();

	if (toExec < 1)
		throw RobotomyRequestForm::ToExecTooHighException();
	else if (toExec > 150)
		throw RobotomyRequestForm::ToExecTooLowException();
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
	:	_name(other._name), _signed(other._signed), _toSign(other._toSign), _toExec(other._toExec)
{
	std::cout << "RobotomyRequestForm: Copy constructor" << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << "RobotomyRequestForm: Default destructor" << std::endl;
}


const std::string& RobotomyRequestForm::getName() const
{
	return (_name);
}

const bool& RobotomyRequestForm::getSigned() const
{
	return (_signed);
}

const int& RobotomyRequestForm::getToSign() const
{
	return (_toSign);
}

const int& RobotomyRequestForm::getToExec() const
{
	return (_toExec);
}

void RobotomyRequestForm::beSigned(const Bureaucrat& guy)
{
	if (guy.getGrade() <= this->_toSign)
		_signed = 1;
	else
		throw RobotomyRequestForm::GradeTooLowException();
}

const char* RobotomyRequestForm::ToSignTooHighException::what() const throw()
{
	return ("toSign too high");
}

const char* RobotomyRequestForm::ToSignTooLowException::what() const throw()
{
	return ("toSign too low");
}

const char* RobotomyRequestForm::ToExecTooHighException::what() const throw()
{
	return ("toExec too high");
}

const char* RobotomyRequestForm::ToExecTooLowException::what() const throw()
{
	return ("toExec too low");
}

const char* RobotomyRequestForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}



//out of class
std::ostream& operator<<(std::ostream& os, const RobotomyRequestForm& guy)
{
	os	<< "Name of RobotomyRequestForm is " << guy.getName()
		<< ", state of RobotomyRequestForm is " << guy.getSigned()
		<< ", grade needed to sign is " << guy.getToSign()
		<< ", grade needed to execute is " << guy.getToExec()
		<< ".";
	return (os);
}
*/
