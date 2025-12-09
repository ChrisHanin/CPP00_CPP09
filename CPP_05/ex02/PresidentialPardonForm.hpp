/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PresidentialPardonForm_HPP
# define PresidentialPardonForm_HPP
# include <string>
# include <iostream>
# include <stdexcept>
# include "AForm.hpp"

class Bureaucrat;

class PresidentialPardonForm : public AForm
{
	private:

		std::string _target;
	
	public:

		PresidentialPardonForm();
		PresidentialPardonForm(const std::string& target);
		//PresidentialPardonForm(const std::string& name, bool _signed, const int toSign, const int toExec);
		PresidentialPardonForm(const PresidentialPardonForm& other);
		PresidentialPardonForm& operator=(const PresidentialPardonForm& other);
		~PresidentialPardonForm();

		const std::string& getTarget() const;
		void setTarget(std::string const & target);

		void execute(Bureaucrat const & executor) const;
};
	
std::ostream& operator<<(std::ostream& os, const PresidentialPardonForm& guy);

#endif