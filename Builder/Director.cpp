#include "Director.h"

void Director::setBuilder(ShipBuilder* builder)
{
	m_builder = builder;
}

void Director::buildSimpleShip()
{
	m_builder->buildBody();
	m_builder->buildEngine();
}

void Director::buildStandardShip()
{
	buildSimpleShip();
	m_builder->buildWeapon();
}

void Director::buildRegalShip()
{
	buildStandardShip();
	m_builder->buildInterior();
}
