/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:37:56 by eteixeir          #+#    #+#             */
/*   Updated: 2026/11/27 10:01:24 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_H
#define BITCOINEXCHANGE_H
#include <algorithm>
#include <fstream>
#include <iostream>
#include <map>
#include <ostream>
#include <string>

typedef struct std::map<std::string, float> dictionary;
typedef struct std::pair<std::string, float> pair;

class BitcoinExchange {
private:
  void trim(std::string &s);
  dictionary _database;
  void findDate(pair const &row);
  bool chekFormat(int dd, int mn, int yyyy);
  bool validateDate(std::string data);

public:
  BitcoinExchange();
  ~BitcoinExchange();
  BitcoinExchange(BitcoinExchange const &other);
  BitcoinExchange &operator=(BitcoinExchange const &other);
  void exange(std::string const &input);
};
#endif
