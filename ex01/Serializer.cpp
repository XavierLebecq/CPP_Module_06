/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 11:28:49 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/24 12:12:56 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <cstdlib>

Serializer::Serializer(){};

Serializer::Serializer(Serializer const &copy) {(void)copy;}

Serializer&	Serializer::operator=(Serializer const &rhs)
{
	(void)rhs;
	return (*this);
}

Serializer::~Serializer() {};

uintptr_t	Serializer::serialize(Data* ptr)
{
	uintptr_t	raw;
	raw = reinterpret_cast<uintptr_t>(ptr);
	return raw;
};

Data*		Serializer::deserialize(uintptr_t raw)
{
	Data* s;
	s = reinterpret_cast<Data *>(raw);
	return s;
};
