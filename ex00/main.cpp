/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olarseni <olarseni@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 18:45:29 by olarseni          #+#    #+#             */
/*   Updated: 2026/05/21 18:47:42 by olarseni         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <Zombie.hpp>

int	main(void)
{
	std::string name1 = "Zombie1";
	std::string name2 = "Zombie2";

	randomChump(name1);
	Zombie *zombie = newZombie(name2);
	zombie->announce();
	delete zombie;
	return (0);
}
