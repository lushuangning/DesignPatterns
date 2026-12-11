#include "MerryShip.h"
#include <iostream>

void MerryShip::assemble(std::string name, std::string parts)
{
	m_parts.insert(make_pair(name, parts));
}

void MerryShip::showParts()
{
    for (const auto& item : m_parts)
    {
        std::cout << item.first << ": " << item.second << "  ";
    }
    std::cout << std::endl;
}