/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:02:27 by bahkaya           #+#    #+#             */
/*   Updated: 2026/12/19 17:02:27 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	ClapTrap defaultTrap;
	ClapTrap bar("bar");
	ClapTrap copyBar(bar);
	defaultTrap = bar;
	bar.takeDamage(4);
	bar.beRepaired(3);
	bar.takeDamage(20);
	bar.beRepaired(5);
	bar.attack("enemy");
	int i = 0;
	while (i < 11)
	{
		copyBar.attack("enemy");
		i++;
	}
	copyBar.beRepaired(5);
}