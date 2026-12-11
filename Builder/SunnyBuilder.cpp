#include "SunnyBuilder.h"

SunnyBuilder::SunnyBuilder()
{
	reset();
}

SunnyBuilder::~SunnyBuilder()
{
	delete m_sunny;
}

void SunnyBuilder::reset()
{
	m_sunny = new SunnyShip;
}

void SunnyBuilder::buildBody()
{
	m_sunny->addParts("神树亚当的树干");
}

void SunnyBuilder::buildWeapon()
{
	m_sunny->addParts("狮吼炮");
}

void SunnyBuilder::buildEngine()
{
	m_sunny->addParts("可乐驱动");
}

void SunnyBuilder::buildInterior()
{
	m_sunny->addParts("豪华室内套装");
}

SunnyShip* SunnyBuilder::getSunny()
{
	SunnyShip* ship = m_sunny;
	m_sunny = nullptr;
	return ship;
}