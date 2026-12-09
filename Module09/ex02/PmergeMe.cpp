/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:12:50 by eteixeir          #+#    #+#             */
/*   Updated: 2026/12/07 22:31:14 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <algorithm>
#include <climits>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <sys/time.h>
#include <utility>
#include <vector>

int PmergeMe::_parse(std::string const &token) {
  if (token.empty())
    throw std::invalid_argument("empty token.");
  char *end;
  long nbr = std::strtol(token.c_str(), &end, 10);
  if (*end || (nbr >= INT_MAX || nbr <= 0))
    throw std::invalid_argument("invalid value");
  return static_cast<int>(nbr);
}

PmergeMe::PmergeMe() {}

PmergeMe::~PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe &other) {
  _vt = other._vt;
  _dq = other._dq;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
  if (this != &other) {
    _vt = other._vt;
    _dq = other._dq;
  }
  return *this;
}

void PmergeMe::_sortVector(std::vector<int> &arr) {
  size_t n = arr.size();
  if (n < 2)
    return;

  bool hasStraggler = (n % 2 != 0);
  int straggler = hasStraggler ? arr[n - 1] : 0;

  size_t pairCount = n / 2;
  std::vector<pair> pairs;
  pairs.reserve(pairCount);
  for (size_t i = 0; i < pairCount; ++i) {
    int first = arr[2 * i];
    int second = arr[2 * i + 1];
    if (first >= second)
      pairs.push_back(std::make_pair(first, second));
    else
      pairs.push_back(std::make_pair(second, first));
  }

  std::vector<int> mainChain;
  mainChain.reserve(n);
  for (size_t i = 0; i < pairCount; ++i)
    mainChain.push_back(pairs[i].first);

  _sortVector(mainChain);

  std::vector<int> pend;
  pend.reserve(pairCount);
  std::vector<bool> pairUsed(pairCount, false);
  for (size_t i(0); i < mainChain.size(); ++i) {
    for (size_t j(0); j < pairCount; ++j) {
      if (!pairUsed[j] && pairs[j].first == mainChain[i]) {
        pend.push_back(pairs[j].second);
        pairUsed[j] = true;
        break;
      }
    }
  }

  std::vector<size_t> order = _jacobsthalOrderVector(pend.size());
  std::vector<int> result = mainChain;

  std::vector<size_t> partnerPos(pairCount);
  for (size_t i = 0; i < pairCount; ++i)
    partnerPos[i] = i;
  for (size_t k = 0; k < order.size(); ++k) {
    size_t pIdx = order[k];
    int val = pend[pIdx];

    size_t insertPos;
    if (pIdx == 0)
      insertPos = 0;
    else {
      size_t upperBound = partnerPos[pIdx];
      std::vector<int>::iterator it =
          std::lower_bound(result.begin(), result.begin() + upperBound, val);
      insertPos = static_cast<size_t>(it - result.begin());
    }
    result.insert(result.begin() + insertPos, val);

    for (size_t i = 0; i < pairCount; ++i) {
      if (partnerPos[i] >= insertPos)
        ++partnerPos[i];
    }
  }

  if (hasStraggler) {
    std::vector<int>::iterator it =
        std::lower_bound(result.begin(), result.end(), straggler);
    result.insert(it, straggler);
  }
  arr = result;
}

std::vector<size_t>
PmergeMe::_jacobsthalOrderVector(std::size_t pendSize) const {
  std::vector<size_t> order;
  if (pendSize == 0)
    return order;

  std::vector<size_t> jac;
  jac.push_back(0);
  jac.push_back(1);
  while (jac.back() < pendSize) {
    size_t next = jac[jac.size() - 1] + 2 * jac[jac.size() - 2];
    jac.push_back(next);
  }

  std::vector<bool> used(pendSize, false);
  order.push_back(0);
  used[0] = true;

  for (size_t k = 2; k < jac.size(); ++k) {
    size_t idx = jac[k];
    if (idx > pendSize)
      idx = pendSize;
    while (idx > 0) {
      size_t pos = idx - 1;
      if (!used[pos]) {
        order.push_back(pos);
        used[pos] = true;
      }
      --idx;
    }
  }
  for (size_t i = 0; i < pendSize; ++i) {
    if (!used[i])
      order.push_back(i);
  }
  return order;
}

std::deque<size_t> PmergeMe::_jacobsthalOrderDeque(std::size_t pendSize) const {
  std::deque<size_t> order;
  if (pendSize == 0)
    return order;

  std::deque<size_t> jac;
  jac.push_back(0);
  jac.push_back(1);
  while (jac.back() < pendSize) {
    size_t next = jac[jac.size() - 1] + 2 * jac[jac.size() - 2];
    jac.push_back(next);
  }

  std::deque<bool> used(pendSize, false);
  order.push_back(0);
  used[0] = true;

  for (size_t k = 2; k < jac.size(); ++k) {
    size_t idx = jac[k];
    if (idx > pendSize)
      idx = pendSize;
    while (idx > 0) {
      size_t pos = idx - 1;
      if (!used[pos]) {
        order.push_back(pos);
        used[pos] = true;
      }
      --idx;
    }
  }
  for (size_t i = 0; i < pendSize; ++i) {
    if (!used[i])
      order.push_back(i);
  }
  return order;
}

void PmergeMe::_sortDeque(std::deque<int> &arr) {
  size_t n = arr.size();
  if (n <= 1)
    return;

  // 1. Guarda o elementos impar (straggler), se houver
  bool hasStraggler = (n % 2 != 0);
  int straggler = hasStraggler ? arr[n - 1] : 0;

  // 2. Agrupa elementos em pares (maior, menor)
  size_t pairCount = n / 2;
  std::deque<pair> pairs;
  for (size_t i = 0; i < pairCount; ++i) {
    int first = arr[2 * i];
    int second = arr[2 * i + 1];
    if (first >= second)
      pairs.push_back(std::make_pair(first, second));
    else
      pairs.push_back(std::make_pair(second, first));
  }

  // 3. Ordena recursivamente apenas os elementos maior
  std::deque<int> mainChain;
  for (size_t i = 0; i < pairCount; ++i)
    mainChain.push_back(pairs[i].first);

  _sortDeque(mainChain);

  // 4. Alinha os elementos menores (pend) com a nova ordem de mainChain.
  std::deque<int> pend;
  std::deque<bool> pairUsed(pairCount, false);
  for (size_t i = 0; i < mainChain.size(); ++i) {
    for (size_t j = 0; j < pairCount; ++j) {
      if (!pairUsed[j] && pairs[j].first == mainChain[i]) {
        pend.push_back(pairs[j].second);
        pairUsed[j] = true;
        break;
      }
    }
  }

  // 5. Insercao binaria seguindo a ordem de _jacobsthal.
  std::deque<size_t> order = _jacobsthalOrderDeque(pairCount);
  std::deque<int> result = mainChain;

  std::deque<size_t> partnerPos(pairCount);
  for (size_t i(0); i < pairCount; ++i)
    partnerPos[i] = i;

  for (size_t k(0); k < order.size(); ++k) {
    size_t pIdx = order[k];
    int val = pend[pIdx];

    size_t insertPos;
    if (pIdx == 0) {
      result.push_back(val);
      insertPos = 0;
    } else {
      size_t upperBound = partnerPos[pIdx];
      std::deque<int>::iterator it =
          std::lower_bound(result.begin(), result.begin() + upperBound, val);
      insertPos = static_cast<size_t>(it - result.begin());
      result.insert(it, val);
    }
    for (size_t i = 0; i < pairCount; ++i) {
      if (partnerPos[i] >= insertPos)
        ++partnerPos[i];
    }
  }

  // 6. Insere o straggler via busca binaria na cadeia completa
  if (hasStraggler) {
    std::deque<int>::iterator it =
        std::lower_bound(result.begin(), result.end(), straggler);
    result.insert(it, straggler);
  }
  arr = result;
}

void PmergeMe::parseAndLoad(char **argv) {
  while (*argv) {
    _input.push_back(_parse(*argv));
    argv++;
  }
}

double PmergeMe::_getTimeUs() const {
  struct timeval tv;
  gettimeofday(&tv, NULL);
  return static_cast<double>(tv.tv_sec) * 1000000.0 +
         static_cast<double>(tv.tv_usec);
}

void PmergeMe::run() {
  // 1. Exibe a sequencia inicail original (Before)
  std::cout << "Before:";
  for (size_t i(0); i < _input.size(); ++i)
    std::cout << " " << _input[i];
  std::cout << std::endl;

  // 2. Mede a carga + ordenacao com std::vector
  double startVet = _getTimeUs();
  _vt.assign(_input.begin(), _input.end());
  _sortVector(_vt);
  double endVet = _getTimeUs();

  // 3. Mede a carga + ordenacao com std::deque
  double startDeq = _getTimeUs();
  _dq.assign(_input.begin(), _input.end());
  _sortDeque(_dq);
  double endDeq = _getTimeUs();

  std::cout << "After :";
  for (size_t i(0); i < _vt.size(); ++i)
    std::cout << " " << _vt[i];
  std::cout << std::endl;

  // 5. Exibe a sequencia em microssegundos com precisao fixa
  std::cout << std::fixed << std::setprecision(5);
  std::cout << "Time to process a range of " << _vt.size()
            << " elements with std::vector : " << (endVet - startVet) << " us"
            << std::endl;
            
  std::cout << "Time to process a range of " << _vt.size()
            << " elements with std::deque : " << (endDeq - startDeq) << " us"
            << std::endl;
}
