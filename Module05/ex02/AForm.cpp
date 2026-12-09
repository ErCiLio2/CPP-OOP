/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 00:27:23 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/22 00:18:39 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExec)
    : _name(name), _signed(false), _gradeToSign(gradeToSign),
      _gradeToExec(gradeToExec) {
  if (gradeToSign < 1 || gradeToExec < 1)
    throw GradeTooHighException();
  if (gradeToSign > 150 || gradeToExec > 150)
    throw GradeTooLowException();
}

AForm::~AForm() {}

AForm::AForm(const AForm &other)
    : _name(other._name), _signed(other._signed),
      _gradeToSign(other._gradeToSign), _gradeToExec(other._gradeToExec) {}

AForm &AForm::operator=(const AForm &other) {
  if (this != &other) {
    _signed = other._signed;
    _gradeToSign = other._gradeToSign;
    _gradeToExec = other._gradeToExec;
  }
  return *this;
}

std::string AForm::getName() const { return _name; }

int AForm::getSigned() const { return _signed; }

int AForm::getGradeToSign() const { return _gradeToSign; }

int AForm::getGradeToExec() const { return _gradeToExec; }

void AForm::beSigned(const Bureaucrat &bureaucrat) {
  if (bureaucrat.getGrade() > _gradeToSign)
    throw GradeTooLowException();
  _signed = true;
}

void AForm::execute(Bureaucrat const &executor) const {
  (void)executor; // Avoid unused parameter warning
}

const char *AForm::GradeTooHighException::what() const throw() {
  return "Grade is too high!";
}

const char *AForm::GradeTooLowException::what() const throw() {
  return "Grade is too low!";
}

const char *AForm::NotSignedException::what() const throw() {
  return "The form isn't signed!";
}

std::ostream &operator<<(std::ostream &os, const AForm &form) {
  return os << form.getName()
            << ", signed: " << (form.getSigned() ? "true" : "false")
            << ", grade to sign: " << form.getGradeToSign()
            << ", grade to execute: " << form.getGradeToExec();
}
