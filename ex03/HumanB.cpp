/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:05:41 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:05:41 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB()
{
    _name = "";
    // Pointer so NULL
    _weaponType = NULL;
}

HumanB::~HumanB()
{

}

HumanB::HumanB(std::string name, Weapon* weapon)
{
    _name = name;
    _weaponType = weapon;
}

HumanB::HumanB(std::string name)
{
    _name = name;
    _weaponType = NULL;
}

void HumanB::attack()
{
    std::cout << _name 
              << " attacks with their " 
              << _weaponType->getType() 
              << "\n";
}

void HumanB::setWeapon(Weapon& weapon)
{
    _weaponType = &weapon;
}
