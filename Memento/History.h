#pragma once
#include <string>

class History
{
public:
	History(std::string msg) : m_msg(msg) {}
	std::string getHistory()
	{
		return m_msg;
	}

private:
	std::string m_msg;
};