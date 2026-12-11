#pragma once
#include <map>
#include "History.h"

class Recorder
{
public:
	void addHistory(int index, History* history);
	History* getHistory(int index);

private:
	std::map<int, History*> m_history;
};

