/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:02:18 by bahkaya           #+#    #+#             */
/*   Updated: 2026/12/19 17:02:18 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
{
	std::cout << "Constructor Called" << std::endl;
	_name = "foo";
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
}

ClapTrap::ClapTrap(const std::string &name)
{
	std::cout << "Other Constructor Called" << std::endl;
	_name = name;
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
}
ClapTrap::~ClapTrap()
{
	std::cout << "Destructor Called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &copy)
{
	std::cout << "Copy Constructor Called" << std::endl;
	this->_name = copy._name;
	this->_energyPoints = copy._energyPoints;
	this->_hitPoints = copy._hitPoints;
	this->_attackDamage = copy._attackDamage;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &copy)
{
	std::cout << "Copy Assignment Operator Called" << std::endl;
	if(this != &copy)
	{
		this->_name = copy._name;
		this->_energyPoints = copy._energyPoints;
		this->_hitPoints = copy._hitPoints;
		this->_attackDamage = copy._attackDamage;
	}
	return(*this);
}

void ClapTrap::attack(const std::string& target)
{
	if(_hitPoints == 0)
	{
		std::cout << "No HP" << std::endl;
		return;
	}
	else if(_energyPoints == 0)
	{
		std::cout << "No Energy" << std::endl;
		return;
	}
	_energyPoints -= 1;
	std::cout << "ClapTrap " << _name << " attacks " << target << " causing " << _attackDamage << " points of damage." << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if(_hitPoints == 0)
	{
		std::cout << _name << " has no HP" << std::endl;
		return;
	}
	else if(amount >= _hitPoints)
		_hitPoints = 0;
	else
		_hitPoints -= amount;
	std::cout << _name << " has taken " << amount << " of damage " << _hitPoints << " left" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if(_hitPoints == 0)
	{
		std::cout << _name << " can't be repaired" << std::endl;
		return;
	}
	else if(_energyPoints == 0)
	{
		std::cout << _name << " has " << _energyPoints << " left" << std::endl;
		return;
	}
	_energyPoints -= 1;
	_hitPoints += amount;
	std::cout << _name << " gained: " << amount << " HP" << " Current: " << _hitPoints << " Energy: " << _energyPoints << " left" << std::endl;
}
