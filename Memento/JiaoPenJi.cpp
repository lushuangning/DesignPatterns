#include "JiaoPenJi.h"
#include <iostream>

void JiaoPenJi::setState(std::string msg)
{
	m_msg = msg;
}

std::string JiaoPenJi::getState()
{
	return m_msg;
}

void JiaoPenJi::beiDaddyDa()
{
	std::cout << "脚盆鸡被兔子狠狠地揍了又揍, 终于承认了它们之前不承认的这些罪行: " << std::endl;
}

History* JiaoPenJi::saveHistory()
{
	return new History(m_msg);
}

void JiaoPenJi::getStateFromHistory(History* history)
{
	m_msg = history->getHistory();
}