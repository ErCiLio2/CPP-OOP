/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 00:27:21 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 16:11:35 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <ostream>
#include <string>
#include <exception>

class Bureaucrat; // Forward declaration

class Form
{
private:
	std::string const _name;
	bool _signed;
	int _gradeToSign;
	int _gradeToExec;

public:
	Form(const std::string &name, int gradeToSign, int gradeToExec);
	~Form();
	Form(const Form& other);
	Form &operator=(const Form& other);

	std::string getName() const;
	int getSigned() const;
	int getGradeToSign() const;
	int getGradeToExec() const;
	void beSigned(const Bureaucrat &bureaucrat);

	class GradeTooHighException : public std::exception
	{
	public:
		const char *what() const throw();
	};

	class GradeTooLowException: public std::exception {
	public:
		const char *what() const throw();
	};
};

std::ostream &operator<<(std::ostream &os, const Form &form);

#endif