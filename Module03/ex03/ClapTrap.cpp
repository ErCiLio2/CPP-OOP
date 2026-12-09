/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 07:40:56 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 01:26:19 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() :
_name("Padrao"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap construtor padrão chamado para " << _name << std::endl;
}

ClapTrap::ClapTrap(std::string name):
_name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap construtor parametrizado chamado para " << name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    *this = other;
    std::cout << "ClapTrap construtor de copia chamdo para " << _name << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if (this != &other)
    {
        _name = other._name;
        _attackDamage = other._attackDamage;
        _energyPoints = other._energyPoints;
        _hitPoints = other._hitPoints;
    }
    std::cout << "ClapTrap operdador de copia chamado para " << _name << std::endl;
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destrutor chamado para " << _name << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
    if (_hitPoints == 0)
    {
        std::cout << "ClapTrap " << _name << " está morto e nao pode atacar" << std::endl;
        return;
    }
    if (_energyPoints == 0)
    {
        std::cout << "ClapTrap " << _name << " não tem pontos para atacar" << std::endl;
        return;
    }
    {
        std::cout << "ClapTrap " << _name
                    << " atacou " << target
                    << ", causando " << _attackDamage
                    << " pontos de danos!" << std::endl;
        ++_energyPoints;
    }
    return;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
    if (_hitPoints == 0) {
        std::cout << "ClapTrap " << _name << " ja está morto!" << std::endl;
        return;
    }
    if (amount >= _hitPoints){
        _hitPoints = 0;
        std::cout << "ClapTrap " << _name << " levou " << amount
                    << " pontos de danos e morreu!" << std::endl;
    } else {
        _hitPoints -= amount;
        std::cout << "ClapTrap " << _name << " levou " << amount 
                  << " pontos de danos! HP Restantes: " << _hitPoints << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (_hitPoints == 0) {
        std::cout << "ClapTrap " << _name << " está morto e nao pode ser reparado!" << std::endl;
        return;
    }
    if (_energyPoints == 0) {
        std::cout << "ClapTrap " << _name << " nao tem pontos de enrgia para repação!" << std::endl;
        return;
    }
    _energyPoints--;
    _hitPoints += amount;
    std::cout << "ClapTrap " << _name << " repairs itself, recovering " << amount 
              << " hit points! Current HP: " << _hitPoints << std::endl;
}

std::string ClapTrap::getName() const {
    return _name;
}

unsigned int ClapTrap::getHitPoints() const {
    return _hitPoints;
}

unsigned int ClapTrap::getEnergyPoints() const {
    return _energyPoints;
}

unsigned int ClapTrap::getAttackDamage() const {
    return _attackDamage;
}

void ClapTrap::setHitPoints(unsigned int hp)
{
    _hitPoints = hp;
}

void ClapTrap::setEnergyPoints(unsigned int energy)
{
    _energyPoints = energy;
}

void ClapTrap::setAttackDamage(unsigned int damage)
{
    _attackDamage = damage;
}