/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:05:23 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:05:23 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string* stringPTR = &str;  // Pointer to the string
    std::string& stringREF = str;   // Reference to the string

    // addresses
    std::cout << "String address    : " << &str << "\n";
    std::cout << "Pointer address   : " << stringPTR << "\n";
    std::cout << "Reference address : " << &stringREF << "\n";

    // value
    std::cout << "String value      : " << str << "\n";
    std::cout << "Pointer value     : " << *stringPTR << "\n";
    std::cout << "Reference value   : " << stringREF << "\n";

    return 0;
}
