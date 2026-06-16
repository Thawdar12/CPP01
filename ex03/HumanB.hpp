/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:05:45 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:05:45 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanB
{
    private:
        std::string _name;
        // Use pointer because it can be Null
        Weapon* _weaponType;

    public:
        HumanB();
        HumanB(std::string name, Weapon* weapon);
        HumanB(std::string name);
        ~HumanB();

        void attack();
        void setWeapon(Weapon& weapon);
};

#endif
