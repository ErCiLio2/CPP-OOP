/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:26:43 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 15:36:17 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <ostream>
#include <string>
#include <exception>

#include "Form.hpp"

class Bureaucrat
{
private:
  std::string const _name;
  int _grade;

public:
  Bureaucrat(std::string const &name, int grade);
  ~Bureaucrat();
  Bureaucrat(Bureaucrat const &other);
  Bureaucrat &operator=(Bureaucrat const &other);
  
  std::string const &getName() const;
  int getGrade() const;

	class GradeTooHighException: public std::exception {
	public:
		const char *what() const throw();
	};

	class GradeTooLowException: public std::exception {
	public:
		const char *what() const throw();
	};

  void incrementGrade();
  void decrementGrade();
  void signForm(Form &form);
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &buraeucrat);

#endif
