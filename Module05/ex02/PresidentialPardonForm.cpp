/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 18:08:05 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 22:28:22 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string &target)
    : AForm("PresidentialPardonForm", 25, 5), _target(target) {}
PresidentialPardonForm::~PresidentialPardonForm() {}
PresidentialPardonForm::PresidentialPardonForm(
    const PresidentialPardonForm &other)
    : AForm(other), _target(other._target) {}
PresidentialPardonForm &
PresidentialPardonForm::operator=(const PresidentialPardonForm &other) {
  (void)other;
  return *this;
}

void PresidentialPardonForm::execute(const Bureaucrat &executor) const {
  if (!getSigned())
    throw NotSignedException();
  if (getGradeToExec() < executor.getGrade())
    throw GradeTooLowException();
  std::cout << _target << " has been pardoned by Zaphod Beeblebrox"
            << std::endl;
}
