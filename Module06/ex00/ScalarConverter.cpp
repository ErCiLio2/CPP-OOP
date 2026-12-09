/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 19:23:03 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/27 16:28:11 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cctype>
#include <climits>
#include <cstdlib>
#include <errno.h>
#include <iostream>

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter &other) { (void)other; }

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) {
  (void)other;
  return *this;
}

ScalarConverter::~ScalarConverter() {}

void ScalarConverter::converter(const std::string &literal) {
  if (literal.empty()) {
    std::cout << "char: impossible\n";
    std::cout << "int: impossible\n";
    std::cout << "float: impossible\n";
    std::cout << "double: impossible\n";
    return;
  }

  size_t length = literal.length();

  if (literal == "-inf" || literal == "+inf" || literal == "nan" ||
      literal == "-inff" || literal == "+inff" || literal == "nanf") {
    std::cout << "char: impossible\n";
    std::cout << "int: impossible\n";
    if (literal == "-inf" || literal == "+inf" || literal == "nan") {
      std::cout << "float: " << literal << "f\n";
      std::cout << "double: " << literal << "\n";
      return;
    } else {
      std::string base = literal.substr(0, literal.length() - 1);
      std::cout << "float: " << literal << "\n";
      std::cout << "double: " << base << "\n";
      return;
    }
  }

  if (length == 1 && !std::isdigit(literal[0])) {
    char c = literal[0];
    std::cout << "char: '" << c << "'\n";
    std::cout << "int: " << static_cast<int>(c) << "\n";
    std::cout << "float: " << static_cast<float>(c) << ".0f\n";
    std::cout << "double: " << static_cast<double>(c) << ".0\n";
    return;
  }

  char *end;
  errno = 0; // Reseta o indicador de erro
  long val = std::strtol(literal.c_str(), &end, 10);
  if (*end == '\0') {
    // Verificar overflow para int
    if (errno == ERANGE || val < INT_MIN || val > INT_MAX) {
      std::cout << "char: impossible\n"
                << "int: impossible\n"
                << "float: impossible\n"
                << "double: impossible\n";
      return;
    }

    // Se passou, é um INT válido! Vamos imprimir:
    int n = static_cast<int>(val);

    // 1. Char
    if (n >= 32 && n <= 126)
      std::cout << "char: '" << static_cast<char>(n) << "'\n";
    else if (n >= 0 && n <= 127)
      std::cout << "char: Non displayable\n";
    else
      std::cout << "char: impossible\n";

    // 2. Int
    std::cout << "int: " << n << "\n";

    // 3. Float e Double (adicionando .0 para inteiros conforme exigido)
    std::cout << "float: " << static_cast<float>(n) << ".0f\n";
    std::cout << "double: " << static_cast<double>(n) << ".0\n";
    return;
  }

  if (literal == "f" || literal == "F") {
    std::cout << "char: impossible\n"
              << "int: impossible\n"
              << "float: impossible\n"
              << "double: impossible\n";
    return;
  }
  std::string to_parse = literal;

  if (length > 1 && (literal[length - 1] == 'f' || literal[length - 1] == 'F'))
    to_parse = literal.substr(0, length - 1);

  errno = 0;
  double d = std::strtod(to_parse.c_str(), &end);
  if (*end == '\0' && to_parse != "") {
    std::cout << "char: ";
    if (d >= 32 && d <= 126)
      std::cout << "'" << static_cast<char>(d) << "'\n";
    else if (d >= 0 && d <= 127)
      std::cout << "Non displayable\n";
    else
      std::cout << "impossible\n";

    if (errno == ERANGE || d < static_cast<float>(INT_MIN) ||
        d > static_cast<float>(INT_MAX))
      std::cout << "int: impossible\n";
    else
      std::cout << "int: " << static_cast<int>(d) << "\n";

    float f = static_cast<float>(d);
    bool has_decimal = (d != static_cast<int>(d));

    std::cout << "float: " << f << (has_decimal ? "f" : ".0f") << "\n";
    std::cout << "double: " << d << (has_decimal ? "" : ".0") << "\n";
    return;
  }

  // Nenhuma das regras acima foi valida, entrada invalida.
  std::cout << "char: impossible\n"
            << "int: impossible\n"
            << "float: impossible\n"
            << "double: impossible\n";
}
