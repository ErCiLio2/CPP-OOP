/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 11:50:50 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/22 12:31:01 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern() {}

Intern::~Intern() {}

Intern::Intern(const Intern &other) {
  (void)other;
}

Intern &Intern::operator=(const Intern &other) {
  (void)other;
  return *this;
}

static AForm *createShrubbery(const std::string &target) {
	std::cout << "Intern creates ShrubberyCreationForm" << std::endl;
    return new ShrubberyCreationForm(target);
}

static AForm *createRobotomy(const std::string &target) {
	std::cout << "Intern creates RobotomyRequestForm" << std::endl;
	return new RobotomyRequestForm(target);
}

static AForm *createPresidential(const std::string &target) {
	std::cout << "Intern creates PresidentialPardonForm" << std::endl;
	return new PresidentialPardonForm(target);
}

const char *Intern::FormNotFoundException::what() const throw() {
  return "The form isn't signed!";
}

AForm *Intern::makeForm(const std::string &formName, const std::string &target) {
	typedef AForm *(*FormCreator)(const std::string &target);
	typedef struct {
		std::string name;
		FormCreator creator;
	} FormMapping;
	
	FormMapping list[3] = {
		{"shrubbery creation", createShrubbery},
		{"robotomy request", createRobotomy},
		{"presidential pardon", createPresidential}
	};
	
	for (int i = 0; i < 3; i++) {
		if (list[i].name == formName)
			return list[i].creator	(target);
	}
	
	std::cout << "Intern: Form not found" << std::endl;
	return NULL;
}