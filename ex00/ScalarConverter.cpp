/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 11:23:01 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/23 15:12:01 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <cstdlib>
#include <cerrno>
#include <cstring>
#include <iomanip>

ScalarConverter::ScalarConverter() {} 

ScalarConverter::ScalarConverter(ScalarConverter const &copy)
{
	*this = copy;
}

ScalarConverter& ScalarConverter::operator=(ScalarConverter const &rhs)
{
	(void)rhs;
	return (*this);
} 

ScalarConverter::~ScalarConverter() {} 

static int int_conversion(std::string literal)
{
	errno = 0;
	char *end;
	int converted = strtol(literal.c_str(), &end, 10);
	if (*end)
	{
		errno = EINVAL;
	} 
	return (converted);
}

static void	from_int(std::string literal)
{
	int to_int = int_conversion(literal);
	if (errno != 0)
	{
		std::cerr << "Error during int_conversion:" << std::endl
			<< strerror(errno) << std::endl;
		return ;
	}
	std::cout << "Integer:\t" << to_int << std::endl;
	if (to_int > 0 && to_int < 127 && isprint(to_int))
			std::cout << "Character:\t'" << static_cast<char>(to_int) << "'"
				<< std::endl;
	else
			std::cout << "Character:\tNon Printable" << std::endl;
	std::cout << "Float:\t\t" << std::fixed << std::setprecision(1)
		<< static_cast<float>(to_int) << "f" << std::endl;
	std::cout << "Double:\t\t" << std::fixed << std::setprecision(1)
		<< static_cast<double>(to_int) << std::endl;
}

static void	from_char(std::string literal)
{
	char	c = literal[0];
	std::cout << "Integer:\t" << static_cast<int>(c) << std::endl;
	if (c > 0 && c < 127 && isprint(c))
			std::cout << "Character:\t'" << c << "'"
				<< std::endl;
	else
			std::cout << "Character:\tNon Printable" << std::endl;
	std::cout << "Float:\t\t" << std::fixed << std::setprecision(1)
		<< static_cast<float>(c) << "f" << std::endl;
	std::cout << "Double:\t\t" << std::fixed << std::setprecision(1)
		<< static_cast<double>(c) << std::endl;
}

void	ScalarConverter::convert(const std::string &literal)
{
	if (literal.length() == 1 && isdigit(literal[0]) == false)
		from_char(literal);
	else
		from_int(literal);
}
