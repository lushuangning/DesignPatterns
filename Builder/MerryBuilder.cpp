#include "MerryBuilder.h"
#include <iostream>

MerryBuilder::MerryBuilder()
{
	reset();
}


MerryBuilder::~MerryBuilder()
{
	delete m_merry;
}


void MerryBuilder::reset()
{
	m_merry = new MerryShip;
}

void MerryBuilder::buildBody()
{
	m_merry->assemble("船体", "优质木材");
}

void MerryBuilder::buildWeapon()
{
	m_merry->assemble("武器", "四门大炮");
}

void MerryBuilder::buildEngine()
{
	m_merry->assemble("动力", "蒸汽机");
}

void MerryBuilder::buildInterior()
{
	m_merry->assemble("内室", "精装");
}


MerryShip* MerryBuilder::getMerry()
{
	MerryShip* ship = m_merry;
	m_merry = nullptr;
	return ship;
}

