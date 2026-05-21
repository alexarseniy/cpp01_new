/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olarseni <olarseni@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 19:40:33 by olarseni          #+#    #+#             */
/*   Updated: 2026/05/21 19:51:38 by olarseni         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(void)
{
	std::string str = "HI THIS IS BRAIN";
	std::string *stringPTR = &str;
	std::string &stringREF = str;

	std::cout << "\e[1mPRINT MEMORY\n" << "---------------------------------------------------------------------" << std::endl;
	std::cout << "-\e[1mThe memory address of the strig variable:\e[0m\t" << &str << std::endl;
	std::cout << "-\e[1mThe memory address held by stringPTR:\e[0m\t\t" << stringPTR << std::endl;
	std::cout << "-\e[1mThe memmory address held by stringREF:\e[0m\t\t" << &stringREF << std::endl;
	std::cout << "\n\n";

	std::cout << "\e[1mPRINT VALUES\n" << "---------------------------------------------------------------------" << std::endl;
	std::cout << "-\e[1mThe value of the string variable:\e[0m\t" << str << std::endl;
	std::cout << "-\e[1mThe value pointed to by stringPTR:\e[0m\t" << *stringPTR << std::endl;
	std::cout << "-\e[1mThe value pointed to by stringREF:\e[0m\t" << stringREF << std::endl;
}
