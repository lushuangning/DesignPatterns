#include "Recorder.h"
#include <utility>

void Recorder::addHistory(int index, History* history)
{
	m_history.insert(std::make_pair(index, history));
}

History* Recorder::getHistory(int index)
{
	if (m_history.find(index) != m_history.end())
	{
		return m_history[index];
	}
	return nullptr;
}