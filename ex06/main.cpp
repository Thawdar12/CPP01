/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:06:26 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:06:26 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "Wrong Arguments!" << std::endl;
		return 1;
	}

	std::string msg = argv[1];
	Harl harl;

	harl.complain(msg);
    return (0);
}
