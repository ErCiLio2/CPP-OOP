/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:26:46 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/21 15:14:18 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

void gradeTooHight()
{
  std::cout << "[ Teste 3 --> Incremento ]" << std::endl;
  try{
    Bureaucrat jane ("Jane", 2);
    while(1)
    {
      jane.incrementGrade();
      std::cout << jane << std::endl;
    }
  }catch(std::exception &error){
    std::cout << error.what() << std::endl;
  }
}

void gradeTooLow()
{
  std::cout << "[ Teste 3 --> Decremtento ]" << std::endl;
  try{
    Bureaucrat bob ("Bob", 149);
    while(1)
    {
      bob.decrementGrade();
      std::cout << bob << std::endl;
    }
  }catch(std::exception &error){
    std::cout << error.what() << std::endl;
  }
}
int main(void) {
  std::cout << "[ Inicio ]" << std::endl;
  try{
    std::cout << "[ Teste 1 --> Nova instancia com classifição alta ]" << std::endl;
    Bureaucrat b("First", 0);
  } catch (std::exception &e){
    std::cout << e.what() << std::endl;
  }
  try{
    std::cout << "[ Teste 0 -->  Nova instancia com classifição baixa ]" << std::endl;
    Bureaucrat a("First", 151);
  } catch (std::exception &e){
    std::cout << e.what() << std::endl;
  }
  
  std::cout << std::endl;
  gradeTooHight();
  std::cout << std::endl;
  gradeTooLow();
  return 0;
}
