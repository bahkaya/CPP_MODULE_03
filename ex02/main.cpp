/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:03:18 by bahkaya           #+#    #+#             */
/*   Updated: 2026/12/19 17:03:18 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	FragTrap frag("Bob");
	frag.attack("enemy");
	frag.takeDamage(40);
	frag.beRepaired(15);
	frag.highFivesGuys();

	FragTrap fragCopy(frag);
	fragCopy.highFivesGuys();
	FragTrap defaultFrag;
	defaultFrag.highFivesGuys();
	defaultFrag = frag;
	defaultFrag.highFivesGuys();

	frag.takeDamage(200);
	frag.attack("enemy");
	frag.beRepaired(10);

	ScavTrap scav("Serena");
	scav.attack("enemy");
	scav.guardGate();
}
