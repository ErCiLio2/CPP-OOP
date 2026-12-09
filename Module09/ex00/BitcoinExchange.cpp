/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:37:52 by eteixeir          #+#    #+#             */
/*   Updated: 2026/11/29 16:04:50 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <exception>
#include <ios>
#include <iostream>
#include <sstream>
#include <stdexcept>

BitcoinExchange::BitcoinExchange() {
  std::ifstream db_file;
  std::string line;
  pair row;
  char *end;

  db_file.open("data.csv", std::ios_base::out);

  if (!db_file.is_open())
    throw std::runtime_error("Could not open data.csv file!");
  if (!(std::getline(db_file, line, '\n')) || line != "date,exchange_rate")
    throw std::runtime_error("Invalid header of databese 1");

  while (std::getline(db_file, line, '\n')) {
    row.first = line.substr(0, line.find_first_of(','));

    if (!validateDate(row.first))
      throw std::runtime_error("Invalid format date on Data Base");

    line.erase(0, row.first.size() + 1);
    row.second = std::strtof(line.c_str(), &end);

    if (*end != '\0')
      throw std::runtime_error("Invalia row exchange_rate on databese");

    _database.insert(row);
  }
}

BitcoinExchange::~BitcoinExchange(){}

BitcoinExchange::BitcoinExchange(BitcoinExchange const &other) {
  _database = other._database;
}

BitcoinExchange &BitcoinExchange::operator=(BitcoinExchange const &other) {
  if (this != &other) {
    _database = other._database;
  }
  return *this;
}

void BitcoinExchange::exange(std::string const &input) {
  std::ifstream inut_file;
  std::string line;
  pair row;
  char *end;

  inut_file.open(input.c_str(), std::ios_base::out);

  if (!inut_file.is_open())
    throw std::runtime_error("Could not to open " + input + " file!");
  if (!(std::getline(inut_file, line, '\n')) || line != "date | value")
    throw std::runtime_error("Invalid header of databese 1");

  while (std::getline(inut_file, line, '\n')) {
    try {
      std::stringstream ss(line);

      if (!(ss >> row.first))
        throw std::runtime_error("bad inupt => " + line);
      if (!(ss >> line) || !(ss >> line))
        throw std::runtime_error("bad inupt => " + line);
      if (!validateDate(row.first))
        throw std::runtime_error("bad input date => " + row.first);

      row.second = std::strtof(line.c_str(), &end);

      if (*end != '\0')
        throw std::runtime_error("invalid number.");
      if (row.second < 0)
        throw std::runtime_error("not a positive number.");
      if (row.second > 1000)
        throw std::runtime_error("too large a number.");

      findDate(row);
    } catch (std::exception const &err) {
      std::cout << "Error: " << err.what() << std::endl;
    }
  }
}

void BitcoinExchange::findDate(pair const &row) {
  pair row_min = *_database.begin();
  for (dictionary::iterator it = _database.begin(); it != _database.end();
       ++it) {
    if (it->first == row.first) {
      row_min = *it;
      break;
    }
    if (it->first < row.first && it->first >= row_min.first)
      row_min = *it;
  }
  std::cout << row_min.first << " => " << row.second << " = "
            << row_min.second * row.second << std::endl;
}

bool BitcoinExchange::validateDate(std::string data) {

  int YYYY, MM, DD;
  char *end;

  std::string str = data.substr(0, data.find_first_of('-'));
  if (str.size() != 4)
    return 0;

  YYYY = std::strtod(str.c_str(), &end);
  if (*end)
    return 0;

  data.erase(0, str.size() + 1);
  str = data.substr(0, data.find_first_of('-'));

  if (str.size() != 2)
    return 0;

  MM = std::strtod(str.c_str(), &end);
  if (*end)
    return 0;

  data.erase(0, str.size() + 1);
  if (str.size() != 2)
    return 0;

  DD = std::strtod(data.c_str(), &end);
  if (*end)
    return 0;
  return chekFormat(DD, MM, YYYY);
}

bool BitcoinExchange::chekFormat(int dd, int mn, int yyyy) {
  if (yyyy < 1900 || yyyy > 2100)
    return false;
  if (mn < 1 || mn > 12)
    return false;
  if (dd < 1)
    return false;

  int daysMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

  if ((yyyy % 4 == 0 && yyyy % 100 != 0) || (yyyy % 400 == 0)) {
    daysMonth[2] = 29;
  }
  return dd <= daysMonth[mn];
}
