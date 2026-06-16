/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:06:00 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:06:00 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <string>
#include <iostream>

class Weapon
{
    private:
        std::string _type;

    public:
        Weapon();
        ~Weapon();
        Weapon(std::string type);

        // if without reference, creats a copy everytime
        // Return a reference to a string that cannot be modified, 
        // and promise that this function will not modify the Weapon object.
        const std::string& getType() const;
        void setType(std::string type);
};

#endif
