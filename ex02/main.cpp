/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 13:57:44 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/26 16:02:47 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <iostream>

void	identify(Base* p)
{
	std::cout << std::endl<< "Using pointers" << std::endl;
	if (dynamic_cast<A*>(p)) 
	{
		std::cout << "It's an A" << std::endl;
	}
	else if (dynamic_cast<B*>(p)) 
	{
		std::cout << "It's a B" << std::endl;
	}
	else if (dynamic_cast<C*>(p)) 
	{
		std::cout << "It's a C" << std::endl;
	}
}

void	identify(Base& p)
{
	std::cout << "Using reference" << std::endl;
	if (dynamic_cast<A*>(&p)) 
	{
		std::cout << "It's an A" << std::endl;
	}
	else if (dynamic_cast<B*>(&p)) 
	{
		std::cout << "It's a B" << std::endl;
	}
	else if (dynamic_cast<C*>(&p)) 
	{
		std::cout << "It's a C" << std::endl;
	}
}

Base*	generate(void)
{
	Base	*to_ret;
	srand(time(NULL));
	switch (rand() % 3)
	{
		case 0:
			to_ret = new A();
			break;
		case 1:
			to_ret = new B();
			break;
		case 2:
			to_ret = new C();
			break;
	}
	return to_ret;
}

int	main(void)
{
	Base	*generated = generate();
	identify(generated);
	identify(*generated);
	delete generated;
	return 0;
}
