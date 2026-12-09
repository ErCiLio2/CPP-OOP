/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:54:39 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 18:08:00 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm(const std::string &target)
    : AForm("RobotomyRequestForm", 72, 45), _target(target) {}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other)
    : AForm(other), _target(other._target) {}

RobotomyRequestForm &
RobotomyRequestForm::operator=(const RobotomyRequestForm &other) {
  (void)other;
  return *this;
}

void RobotomyRequestForm::execute(const Bureaucrat &executor) const {
  if (!getSigned())
    throw NotSignedException();
  if (executor.getGrade() > getGradeToExec())
    throw GradeTooLowException();

  bool num = static_cast<bool>(rand() % 2);
  std::cout << "Drilling noises: Bzzzzzt... Zrrrrt!" << std::endl;
  if (num) {
    std::cout << _target << " has been robotomized successfully!" << std::endl;
  } else {
    std::cout << "Robotomy failed!" << std::endl;
  }
}
