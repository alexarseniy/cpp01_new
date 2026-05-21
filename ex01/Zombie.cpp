/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olarseni <olarseni@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 19:12:34 by olarseni          #+#    #+#             */
/*   Updated: 2026/05/21 19:30:53 by olarseni         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(){}

Zombie::Zombie(std::string name): name(name){}

Zombie::~Zombie()
{
	std::cout << this->name << " is gone... \e[1;31mFOREVER\e[0m" << std::endl;
	return ;
}

void	Zombie::announce(void)
{
	std::cout << this->name << ": \e[1mBraiiiiiiinnnzzzZ...\e[0m" << std::endl;
}

void	Zombie::setName(std::string name)
{
	this->name = name;
}
