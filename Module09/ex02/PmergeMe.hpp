/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:13:25 by eteixeir          #+#    #+#             */
/*   Updated: 2026/12/09 09:33:33 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PEMERGEME_HPP
#define PEMERGEME_HPP
#include <cstddef>
#include <deque>
#include <string>
#include <vector>

typedef std::pair<int, int> pair;
class PmergeMe {
private:
  std::vector<int> _input;
  std::vector<int> _vt;
  std::deque<int> _dq;

  double _getTimeUs() const;
  int _parse(std::string const &token);
  void _sortVector(std::vector<int> &arr);
  void _sortDeque(std::deque<int> &arr);

  std::vector<size_t> _jacobsthalOrderVector(std::size_t n) const;
  std::deque<size_t> _jacobsthalOrderDeque(size_t n) const;

public:
  PmergeMe();
  PmergeMe(const PmergeMe &other);
  PmergeMe &operator=(const PmergeMe &other);
  ~PmergeMe();
  void parseAndLoad(char **argv);
  void run();
};

#endif
