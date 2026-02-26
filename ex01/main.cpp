/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 11:26:09 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/26 15:14:46 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <iostream>
#include <cstdlib>

int	main()
{
	Data *s = new Data;
	uintptr_t raw;

	s->value = 42;
	raw = Serializer::serialize(s); 

	std::cout << "Init value:\t"<< s->value << std::endl;
	std::cout << "Init address:\t"<< s << std::endl << std::endl;
	std::cout << "Raw dec value:\t" << raw << std::endl;
	std::cout << "Raw hex value:\t" << std::hex << "0x" << raw << std::dec
		<< std::endl;
	std::cout << "Raw internal:\t" << Serializer::deserialize(raw)->value
		<< std::endl;

	delete s;
}
