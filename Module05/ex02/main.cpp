/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:26:46 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/22 00:27:48 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <ctime>
#include <exception>
#include <iostream>
#include <ostream>

void printExcept(std::exception const &err) {
  std::cerr << err.what() << std::endl;
}

void testShrubberyCreationForm(Bureaucrat &bureaucrat) {
  std::cout << "[ Shrubbery Creation Form Tests ]" << std::endl;
  try {
    ShrubberyCreationForm form("home");
    std::cout << form << std::endl;
    bureaucrat.signForm(form);
    std::cout << form << std::endl;
    bureaucrat.executeForm(form);
  } catch (const std::exception &e) {
    printExcept(e);
  }
}

void testRobotomyRequestForm(Bureaucrat &bureaucrat) {
  std::cout << "[ Robotomy Request Form Tests ]" << std::endl;
  try {
    RobotomyRequestForm form("Robery");
    std::cout << form << std::endl;
    bureaucrat.signForm(form);
    std::cout << form << std::endl;
    bureaucrat.executeForm(form);
  } catch (const std::exception &e) {
    printExcept(e);
  }
}

void testPresidentialPardonForm(Bureaucrat &bureaucrat) {
  std::cout << "[ Presidential Pardon Form Tests ]" << std::endl;
  try {
    PresidentialPardonForm form("Robery");
    std::cout << form << std::endl;
    bureaucrat.signForm(form);
    std::cout << form << std::endl;
    bureaucrat.executeForm(form);
  } catch (const std::exception &e) {
    printExcept(e);
  }
}

void decrementGradeTest(Bureaucrat &bureaucrat) {
  try {
    bureaucrat.decrementGrade();
  } catch (const std::exception &err) {
    std::cout << err.what() << std::endl;
  }
}

void test(Bureaucrat &bureaucrat) {
  std::cout << std::endl
            << "[ " << bureaucrat.getName() << " Tests ]" << std::endl;
  try {
    std::cout << bureaucrat << std::endl << std::endl;

    testShrubberyCreationForm(bureaucrat);
    std::cout << std::endl;

    testRobotomyRequestForm(bureaucrat);
    std::cout << std::endl;

    testPresidentialPardonForm(bureaucrat);
  } catch (const std::exception &e) {
    printExcept(e);
  }
}

int main(void) {
  srand(static_cast<unsigned int>(time(NULL)));
  try {
    Bureaucrat bob("Bob", 1);
    //    Bureaucrat alex("Alex", 150);

    test(bob);
    //  test(alex);
    ;
  } catch (const std::exception &e) {
    printExcept(e);
  }

  return 0;
}
