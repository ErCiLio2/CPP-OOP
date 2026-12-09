/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 00:27:21 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/22 00:18:24 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <exception>
#include <iostream>
#include <ostream>
#include <string>

class Bureaucrat; // Forward declaration

class AForm {
private:
  std::string const _name;
  bool _signed;
  int _gradeToSign;
  int _gradeToExec;

public:
  AForm(const std::string &name, int gradeToSign, int gradeToExec);
  virtual ~AForm();
  AForm(const AForm &other);
  AForm &operator=(const AForm &other);

  std::string getName() const;
  int getSigned() const;
  int getGradeToSign() const;
  int getGradeToExec() const;
  void beSigned(const Bureaucrat &bureaucrat);
  virtual void execute(Bureaucrat const &executor) const = 0;

  class GradeTooHighException : public std::exception {
  public:
    const char *what() const throw();
  };

  class GradeTooLowException : public std::exception {
  public:
    const char *what() const throw();
  };
  class NotSignedException : public std::exception
  {
  public:
    const char *what() const throw();
  };
};

std::ostream &operator<<(std::ostream &os, const AForm &form);

#endif
