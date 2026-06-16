/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:05:02 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:05:02 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    int N = 5;
    std::string name = "Bob";

    Zombie* horde = zombieHorde(N,name);

    for(int i = 0; i < N; i++)
        horde[i].announce();

    delete[] horde;
    return 0;
}
