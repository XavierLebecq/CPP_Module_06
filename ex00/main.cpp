/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 19:52:22 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/26 14:57:04 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <cstdlib>
#include <cmath>

int	main(int argc, char *argv[])
{
	if (argc != 2)
	{
		const char *tests_valid[] =
		{
			"+42",
			"-42",
			"2147483647",
			"-2147483648",
			"nanf",
			"+inff",
			"-inff",
			"0.0f",
			"+42.42f",
			"-42.42f",
			"nan",
			"+inf",
			"-inf",
			"0.0",
			"+42.42",
			"-42.42",
			"2147483648",
			"-2147483649",
			NULL,
		};
		
		std::cout << "Starting valid tests" << std::endl << std::endl;
		for (size_t i = 0; tests_valid[i]; i++)
		{
			std::cout << "[VALID] Testing on " << tests_valid[i] << ":"
				<< std::endl;
			ScalarConverter::convert(tests_valid[i]);
			std::cout << std::endl;
		}

		const char *tests_invalid[] =
		{
			"",
			"abc",
			"0x",
			"0 x",
			"x0",
			"x 0",
			"+-42",
			"-+42",
			"++42",
			"--42",
			"+-42.42f",
			"-+42.42f",
			"++42.42f",
			"--42.42f",
			"+-42.42",
			"-+42.42",
			"++42.42",
			"--42.42",
			NULL,
		};
		
		std::cout << std::endl << "Starting invalid tests" << std::endl
			<< std::endl;
		for (size_t i = 0; tests_invalid[i]; i++)
		{
			std::cout << "[INVALID] Testing on " << tests_invalid[i] << ":"
				<< std::endl;
			ScalarConverter::convert(tests_invalid[i]);
			std::cout << std::endl;
		}
	}
	else 
		ScalarConverter::convert(argv[1]);
}
