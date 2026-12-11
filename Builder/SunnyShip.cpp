#include "SunnyShip.h"
#include <iostream>

void SunnyShip::addParts(std::string name)
{
	m_parts.push_back(name);
}

void SunnyShip::showParts()
{
	for (const auto& item : m_parts)
	{
		std::cout << item << "  ";
	}
	std::cout << std::endl;
}