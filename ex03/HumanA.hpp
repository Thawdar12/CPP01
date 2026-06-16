/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:05:33 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:05:33 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanA
{
    private:
        std::string _name;
        //A used reference cux reference must refer to an existing object
        // cannot be null so we use it in A as it is always to be armed
        Weapon& _weaponType;

    public:
        // HumanA(); // dun need cus HumanA won't exsit without weapon
        HumanA(std::string name, Weapon& weapon);
        ~HumanA();

        void attack();
};

#endif
