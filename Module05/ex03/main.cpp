/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:26:46 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/22 12:28:51 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <ctime>
#include <cstdlib>
#include <iostream>

void printExcept(std::exception const &err) {
  std::cerr << err.what() << std::endl;
}

void test(Bureaucrat &bob) {
  Intern intern;
  AForm *form1 = intern.makeForm("shrubbery creation", "home");
  AForm *form2 = intern.makeForm("robotomy request", "Bender");
  AForm *form3 = intern.makeForm("presidential pardon", "Alice");
  AForm *form4 = intern.makeForm("unknown form", "target");

  bob.signForm(*form1);
  bob.executeForm(*form1);

  bob.signForm(*form2);
  bob.executeForm(*form2);

  bob.signForm(*form3);
  bob.executeForm(*form3);

  delete form1;
  delete form2;
  delete form3;
  delete form4;
}

int main(void) {
  srand(static_cast<unsigned int>(time(NULL)));
  try {
    Bureaucrat bob("Bob", 1);
    test(bob);
  } catch (const std::exception &e) {
    printExcept(e);
  }

  return 0;
}
