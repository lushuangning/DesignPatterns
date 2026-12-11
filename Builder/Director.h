#pragma once
#include "ShipBuilder.h"

class Director
{
public:
	void setBuilder(ShipBuilder* builder);
	void buildSimpleShip();
	void buildStandardShip();
	void buildRegalShip();

private:
	ShipBuilder* m_builder = nullptr;
};

