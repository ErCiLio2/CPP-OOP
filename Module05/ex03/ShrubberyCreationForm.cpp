
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:54:44 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 17:59:51 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target)
    : AForm(target, 145, 137), _target(target) {}
ShrubberyCreationForm::~ShrubberyCreationForm() {}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other)
    : AForm(other), _target(other._target) {}
ShrubberyCreationForm &
ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other) {
  (void)other;
  return *this;
}

void ShrubberyCreationForm::execute(const Bureaucrat &executor) const {
  if (!this->getSigned())
    throw NotSignedException();
  if (executor.getGrade() > getGradeToExec())
    throw GradeTooLowException();

  std::ofstream outfile;
  std::string filename = _target;
  filename.append("_shrubbery");
  outfile.open(filename.c_str());

  if (!outfile.is_open()) {
    std::cerr << "Error: Could not open file for writing." << std::endl;
    return;
  }

  outfile << "       _-_\n"
          << "    /~~   ~~\\\n"
          << " /~~         ~~\\\n"
          << "{               }\n"
          << " \\  _-     -_  /\n"
          << "   ~  \\\\ //  ~\n"
          << "_- -   | | _- _\n"
          << "  _ -  | |   -_\n"
          << "      // \\\\\n";
  outfile.close();
}
