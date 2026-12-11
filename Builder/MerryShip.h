#pragma once
#include <string>
#include <map>

class MerryShip
{
public:
	void assemble(std::string name, std::string parts);
	void showParts();

private:
	std::map<std::string, std::string> m_parts;
};

