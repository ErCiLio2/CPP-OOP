/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:58:12 by eteixeir          #+#    #+#             */
/*   Updated: 2026/11/29 20:54:39 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int RPN(std::string const &input) {
  std::stack<int> stack;
  std::stringstream ss(input);
  std::string str;
  int nbr(0);

  while (ss >> str) {
    if (str.size() == 1) {
      if (str[0] == '*' || str[0] == '+' || str[0] == '-' || str[0] == '/') {
        if (stack.size() > 1) {
          nbr = stack.top();
          stack.pop();
          switch (str[0]) {
          case '+':
            stack.top() += nbr;
            break;
          case '-':
            stack.top() -= nbr;
            break;
          case '*':
            stack.top() *= nbr;
            break;
          case '/':
            if (nbr == 0)
              throw std::runtime_error("Error");
            stack.top() /= nbr;
            break;
          default:
            throw std::runtime_error("Error");
          }
        } else
          throw std::runtime_error("Error.");
      } else {
        if (str[0] > '0' && str[0] <= '9')
          stack.push(str[0] - '0');
        else
          throw std::runtime_error("Error.");
      }
    } else
      throw std::runtime_error("Error.");
  }
  if (stack.size() != 1)
    throw std::runtime_error("Error.");
  return stack.top();
}
