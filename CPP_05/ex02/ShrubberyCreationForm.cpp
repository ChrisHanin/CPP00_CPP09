/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/31 20:22:17 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
	:	AForm("SCF", 0, 145, 137), _target("Nameless target")
{
	std::cout << "ShrubberyCreationForm: Default constructor" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
	:	AForm("SCF", 0, 145, 137), _target(target)
{
	std::cout << "ShrubberyCreationForm: Target constructor" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	AForm(name, _signed, toSign, toExec)
{
	std::cout << "ShrubberyCreationForm: Parameters constructor" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
	:	AForm(other)
{
	std::cout << "ShrubberyCreationForm: Copy constructor" << std::endl;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
	std::cout << "ShrubberyCreationForm: Copy opperator" << std::endl;
	if (this != &other)
	{
		this->_target = other._target;
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm: Default destructor" << std::endl;
}

const std::string& ShrubberyCreationForm::getTarget() const
{
	return (_target);
}

void ShrubberyCreationForm::setTarget(std::string const & target)
{
	this->_target = target;
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	if (this->getSigned() == 0)
		throw NotSignedException();
	else if (this->getSigned() == 1 && executor.getGrade() <= this->getToExec())
	{
		std::string fileName(_target);
		fileName.append("_shrubbery");
		// Crear y abrir el archivo para escritura
		//y append en este caso, creo que esta mal
		//std::ios::out para borrar y escribir
		std::ofstream new_file(fileName.c_str(), std::ios::out);

		if (!new_file.is_open()) {
			std::cerr << "Could not create file.\n";
			return ;
		}

		new_file << 
				"		       *                       		" << std::endl <<
				"		      ***                     o		" << std::endl <<
				"		     *****                   o*o		" << std::endl <<
				"		    *******                 o*o*o		" << std::endl <<
				"		   *********               o*o*o*o	" << std::endl <<
				"		  ***********             o*o*o*o*o	" << std::endl <<
				"		 *************           o*o*o*o*o*o	" << std::endl <<
				"		***************         *************	" << std::endl <<
				"		       ||                 	 |||		" << std::endl <<
				"		       ||                 	 |||		" << std::endl
				<< std::endl;

		 new_file.close();
	}
	else
		throw GradeExecTooLowException();
}


//out of class
std::ostream& operator<<(std::ostream& os, const ShrubberyCreationForm& form)
{
	os	<< "Name of ShrubberyCreationForm is " << form.getName()
		<< ", state of ShrubberyCreationForm is " << form.getSigned()
		<< ", grade needed to sign is " << form.getToSign()
		<< ", grade needed to execute is " << form.getToExec()
		<< ", and target is is " << form.getTarget()
		<< ".";
	return (os);
}


/*ShrubberyCreationForm::ShrubberyCreationForm()
	:	AForm(), _name("SCF"), _toSign(145), _toExec(137)
{
	std::cout << "ShrubberyCreationForm: Default constructor" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& name, bool _signed, const int toSign, const int toExec)
	:	_name(name), _signed(_signed), _toSign(toSign), _toExec(toExec)
{
	std::cout << "ShrubberyCreationForm: Parameters constructor" << std::endl;
	if (toSign < 1)
		throw ShrubberyCreationForm::ToSignTooHighException();
	else if (toSign > 150)
		throw ShrubberyCreationForm::ToSignTooLowException();

	if (toExec < 1)
		throw ShrubberyCreationForm::ToExecTooHighException();
	else if (toExec > 150)
		throw ShrubberyCreationForm::ToExecTooLowException();
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
	:	_name(other._name), _signed(other._signed), _toSign(other._toSign), _toExec(other._toExec)
{
	std::cout << "ShrubberyCreationForm: Copy constructor" << std::endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm: Default destructor" << std::endl;
}


const std::string& ShrubberyCreationForm::getName() const
{
	return (_name);
}

const bool& ShrubberyCreationForm::getSigned() const
{
	return (_signed);
}

const int& ShrubberyCreationForm::getToSign() const
{
	return (_toSign);
}

const int& ShrubberyCreationForm::getToExec() const
{
	return (_toExec);
}

void ShrubberyCreationForm::beSigned(const Bureaucrat& guy)
{
	if (guy.getGrade() <= this->_toSign)
		_signed = 1;
	else
		throw ShrubberyCreationForm::GradeTooLowException();
}

const char* ShrubberyCreationForm::ToSignTooHighException::what() const throw()
{
	return ("toSign too high");
}

const char* ShrubberyCreationForm::ToSignTooLowException::what() const throw()
{
	return ("toSign too low");
}

const char* ShrubberyCreationForm::ToExecTooHighException::what() const throw()
{
	return ("toExec too high");
}

const char* ShrubberyCreationForm::ToExecTooLowException::what() const throw()
{
	return ("toExec too low");
}

const char* ShrubberyCreationForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}



//out of class
std::ostream& operator<<(std::ostream& os, const ShrubberyCreationForm& guy)
{
	os	<< "Name of ShrubberyCreationForm is " << guy.getName()
		<< ", state of ShrubberyCreationForm is " << guy.getSigned()
		<< ", grade needed to sign is " << guy.getToSign()
		<< ", grade needed to execute is " << guy.getToExec()
		<< ".";
	return (os);
}
*/
