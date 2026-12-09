/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:26:46 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 17:42:26 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

void testBureaucrat()
{
  std::cout << "[ Teste Bureaucrat ]" << std::endl;
  try
  {
    Bureaucrat bob("Bob", 1);
    std::cout << bob << std::endl;
    bob.incrementGrade();
  }
  catch (const std::exception &e)
  {
    std::cerr << e.what() << '\n';
  }

  try
  {
    Bureaucrat alex("Alex", 150);
    std::cout << alex << std::endl;
    alex.decrementGrade();
  }
  catch (const std::exception &e)
  {
    std::cerr << e.what() << '\n';
  }
  std::cout << std::endl;
}

void testForm()
{
  std::cout << "[ Teste Form ]" << std::endl;
  try
  {
    Form form("Form1", 0, 50);
  }
  catch (const std::exception &e)
  {
    std::cerr << e.what() << '\n';
  }

  try
  {
    Form form("Form2", 151, 50);
  }
  catch (const std::exception &e)
  {
    std::cerr << e.what() << '\n';
    ;
  }
}

int main(void) {
  try
  {
    std::cout << "[ Inicio ]\n\n";

    testBureaucrat();
    testForm();

    Bureaucrat bob("Bob", 2);
    Bureaucrat alex("Alex", 30);
    Form form("Form1", 25, 50);
    Form form2("Form2", 30, 60);

    std::cout << std::endl;
    std::cout << form << std::endl;
    std::cout << form2 << std::endl
              << std::endl;

    std::cout << bob << std::endl;
    bob.signForm(form);
    bob.signForm(form2);

    std::cout << std::endl;

    std::cout << alex << std::endl;
    alex.signForm(form);
    alex.signForm(form2);

    std::cout << std::endl;

    std::cout << form << std::endl;
    std::cout << form2 << std::endl;
  }
  catch (const std::exception &e)
  {
    std::cerr << e.what() << '\n';
  }
  return 0;
}
