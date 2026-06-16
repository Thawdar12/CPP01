/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:05:29 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:05:29 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

// HumanA::HumanA()
// {
//     _name = "";
//     _weapon = "";
// }

HumanA::~HumanA()
{

}

// references must be initalized immediately 
HumanA::HumanA(std::string name, Weapon& weapon)
    : _name(name), _weaponType(weapon)
{
}

void HumanA::attack()
{
    std::cout << _name 
              << " attacks with their " 
              << _weaponType.getType() 
              << std::endl;
}
