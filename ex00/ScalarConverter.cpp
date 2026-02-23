/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 11:23:01 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/23 16:56:46 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <cstdlib>
#include <cerrno>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <climits>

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
	long long converted = strtoll(literal.c_str(), &end, 10);
	if (converted > INT_MAX || converted < INT_MIN)
		errno = ERANGE;
	if (*end)
	{
		errno = EINVAL;
	} 
	return (static_cast<int>(converted));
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

static float float_conversion(std::string literal)
{
	errno = 0;
	char *end;
	float converted = strtof(literal.c_str(), &end);
	if (*end != 'f' || *(end + 1))
	{
		errno = EINVAL;
	} 
	return (converted);
}

static void	from_float(std::string literal)
{
		float to_float = float_conversion(literal);
		if (errno != 0)
		{
			std::cerr << "Error during float_conversion:" << std::endl
				<< strerror(errno) << std::endl;
			return ;
		}
		std::cout << "Integer:\t" << static_cast<int>(to_float) << std::endl; 
		if (to_float > 0 && to_float < 127 && isprint(to_float))
			std::cout << "Character:\t'" << static_cast<char>(to_float) << "'"
				<< std::endl;
		else
			std::cout << "Character:\tNon Printable" << std::endl;
	std::cout << "Float:\t\t" << std::fixed << std::setprecision(1)
		<< to_float << "f" << std::endl;
	std::cout << "Double:\t\t" << std::fixed << std::setprecision(1)
		<< static_cast<double>(to_float) << std::endl;
}

static double double_conversion(std::string literal)
{
	errno = 0;
	char *end;
	double converted = strtod(literal.c_str(), &end);
	if (*end)
	{
		errno = EINVAL;
	} 
	return (converted);
}

static void	from_double(std::string literal)
{
		double to_double = double_conversion(literal);
		if (errno != 0)
		{
			std::cerr << "Error during double_conversion:" << std::endl
				<< strerror(errno) << std::endl;
			return ;
		}
		std::cout << "Integer:\t" << static_cast<int>(to_double) << std::endl; 
		if (to_double > 0 && to_double < 127 && isprint(to_double))
			std::cout << "Character:\t'" << static_cast<char>(to_double) << "'"
				<< std::endl;
		else
			std::cout << "Character:\tNon Printable" << std::endl;
	std::cout << "Float:\t\t" << std::fixed << std::setprecision(1)
		<< static_cast<float>(to_double) << "f" << std::endl;
	std::cout << "Double:\t\t" << std::fixed << std::setprecision(1)
		<< to_double << std::endl;
}

void	ScalarConverter::convert(const std::string &literal)
{
	if (literal.empty()) {
		std::cerr << "Empty string found, aborting..." << std::endl;
		return ;
	}
	if (literal.length() == 1 && isdigit(literal[0]) == false)
		from_char(literal);
	else if (literal.find(".") != std::string::npos)
	{
		if (literal[literal.length() - 1] == 'f')
			from_float(literal);
		else
			from_double(literal);
	}
	else
	{
		from_int(literal);
	}
}
