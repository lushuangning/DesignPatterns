#pragma once
#include <string>
#include <vector>

class SunnyShip
{
public:
	void addParts(std::string name);
	void showParts();

private:
	std::vector<std::string> m_parts;
};

