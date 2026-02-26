/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 11:23:01 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/26 14:56:25 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <cstdlib>
#include <cerrno>
#include <cstring>
#include <iomanip>
#include <cstdlib>
#include <cmath>
#include <limits>

ScalarConverter::ScalarConverter(){} 

ScalarConverter::ScalarConverter(ScalarConverter const &copy)
{
	*this = copy;
}

ScalarConverter& ScalarConverter::operator=(ScalarConverter const &rhs)
{
	(void)rhs;
	return (*this);
} 

ScalarConverter::~ScalarConverter(){} 

void	int_conversion(std::string const &literal)
{
	std::cout << "Integer:\t";
	char *end;
	errno = 0;
	double converted_value;
	if (literal.length() == 1 && isdigit(literal[0]) == false)
		converted_value = static_cast<int>(literal[0]);
	else
	{
		converted_value = strtod(literal.c_str(), &end);
		if (literal == "nan" || literal == "nanf" || literal == end)
		{
			std::cout << "Impossible" << std::endl;
			return;
		}
		if (end[0] != '\0' && (end[0] != 'f' || end[1] != '\0'))
		{
			std::cout << "Impossible" << std::endl;
			return;
		} 
	}
	if ((converted_value < std::numeric_limits<int>::min())
			|| (converted_value > std::numeric_limits<int>::max()))
		std::cout << "Impossible";
	else 
		std::cout << static_cast<int>(round(converted_value));
	std::cout << std::endl;
}

void	char_conversion(std::string const &literal)
{
	std::cout << "Character:\t";
	char *end;
	errno = 0;
	double converted_value;
	if (literal.length() == 1 && isdigit(literal[0]) == false)
		converted_value = static_cast<char>(literal[0]);
	else
	{
		converted_value = strtod(literal.c_str(), &end);
		if (literal == end)
		{
			std::cout << "Impossible" << std::endl;
			return;
		}
		if (*end != '\0' && (end[0] != 'f' || end[1] != '\0'))
		{
			std::cout << "Impossible" << std::endl;
			return;
		} 
	}
	if (errno != 0 || literal == "nan" || literal == "nanf"
			|| converted_value < std::numeric_limits<char>::min()
			|| converted_value > std::numeric_limits<char>::max())
		std::cout << "Impossible";
	else if (!isprint(static_cast<char>(converted_value)))
		std::cout << "Non Printable";
	else 
		std::cout << "'" << static_cast<char>(round(converted_value)) << "'";
	std::cout << std::endl;
}

void	float_conversion(std::string const &literal)
{
	std::cout << "Float:\t\t";
	char *end;
	errno = 0;
	float converted_value;
	if (literal.length() == 1 && isdigit(literal[0]) == false)
		converted_value = static_cast<int>(literal[0]);
	else
	{
		converted_value = strtof(literal.c_str(), &end);
		if (literal == end)
		{
			std::cout << "Impossible" << std::endl;
			return;
		}
		if (*end != '\0' && (end[0] != 'f' || end[1] != '\0'))
		{
			std::cout << "Impossible" << std::endl;
			return;
		} 
	}
	if (errno != 0)
		std::cout << "Impossible";
	else if (static_cast<int>(converted_value) == converted_value)
		std::cout << static_cast<int>(converted_value) << ".0f";
	else 
		std::cout << converted_value << "f";
	std::cout << std::endl;
}

void	double_conversion(std::string const &literal)
{
	std::cout << "Double:\t\t";
	char *end;
	errno = 0;
	double converted_value;
	if (literal.length() == 1 && isdigit(literal[0]) == false)
		converted_value = static_cast<int>(literal[0]);
	else
	{
		converted_value = strtod(literal.c_str(), &end);
		if (literal == end)
		{
			std::cout << "Impossible" << std::endl;
			return;
		}
		if (*end != '\0' && (end[0] != 'f' || end[1] != '\0'))
		{
			std::cout << "Impossible" << std::endl;
			return;
		} 
	}
	if (errno != 0)
		std::cout << "Impossible";
	else if (static_cast<int>(converted_value) == converted_value)
		std::cout << static_cast<int>(converted_value) << ".0";
	else 
		std::cout << converted_value;
	std::cout << std::endl;
}

void	ScalarConverter::convert(std::string const &literal)
{
	int_conversion(literal);
	char_conversion(literal);
	float_conversion(literal);
	double_conversion(literal);
}
