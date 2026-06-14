/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin@student.42singapore.sg <tswe-z    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 12:06:08 by tswe-zin@st       #+#    #+#             */
/*   Updated: 2026/06/14 12:06:08 by tswe-zin@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fstream>

int main(int argc, char **argv)
{
    if(argc != 4)
    {
        std::cout << "Wrong Arguments!" << std::endl;
        return (1);
    }

    std::string inputFile = argv[1];
    std::string outputFile = inputFile + ".replace";
    std::string target = argv[2];
    std::string replace = argv[3];

    if (target.empty())
    {
        std::cout << "Search string cannot be empty!" << std::endl;
        return (1);
    }

    std::ifstream infile(inputFile.c_str());
    if (!infile)
    {
        std::cout << "Error reading a file!" << std::endl;
        return (1);
    }

    std::ofstream outfile(outputFile.c_str());
    if (!outfile)
    {
        std::cout << "Error creating a file!" << std::endl;
        return (1);
    }

    std::string line;

    while(std::getline(infile, line))
    {
        std::string::size_type pos = 0;

        while((pos = line.find(target, pos)) != std::string::npos)
        {
            line = line.substr(0, pos) 
                + replace 
                + line.substr(pos + target.length());
            pos += replace.length();
        }
        outfile << line << "\n";
    }
    return (0);
}
