#pragma once
#include <string>
#include "History.h"

class JiaoPenJi
{
public:
	void setState(std::string msg);
	std::string getState();
	void beiDaddyDa();
	History* saveHistory();
	void getStateFromHistory(History* history);

private:
	std::string m_msg;
	
};

