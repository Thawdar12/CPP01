/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:04:19 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:04:24 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	// stack
	randomChump("Foo");

	// heap
	Zombie* z = newZombie("Foo");
	z->announce();
	delete z;
}
