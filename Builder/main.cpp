#include <iostream>
#include "SunnyBuilder.h"
#include "MerryBuilder.h"
#include "SunnyShip.h"
#include "MerryShip.h"
#include "Director.h"

void buildSunny()
{
	Director* director = new Director;
	SunnyBuilder* builder = new SunnyBuilder;
	// 简约型
	director->setBuilder(builder);
	director->buildSimpleShip();
	SunnyShip* sunny = builder->getSunny();
	sunny->showParts();
	delete sunny;

	// 标准型
	builder->reset();
	director->setBuilder(builder);
	director->buildStandardShip();
	sunny = builder->getSunny();
	sunny->showParts();
	delete sunny;
	
	// 豪华型
	builder->reset();
	director->setBuilder(builder);
	director->buildRegalShip();
	sunny = builder->getSunny();
	sunny->showParts();
	delete sunny;
	delete builder;
	delete director;
}

// 建造梅利号
void builderMerry()
{
	Director* director = new Director;
	MerryBuilder* builder = new MerryBuilder;
	// 简约型
	director->setBuilder(builder);
	director->buildSimpleShip();
	MerryShip* merry = builder->getMerry();
	merry->showParts();
	delete merry;

	// 标准型
	builder->reset();
	director->setBuilder(builder);
	director->buildStandardShip();
	merry = builder->getMerry();
	merry->showParts();
	delete merry;

	// 豪华型
	builder->reset();
	director->setBuilder(builder);
	director->buildRegalShip();
	merry = builder->getMerry();
	merry->showParts();
	delete merry;
	delete builder;
	delete director;
}



int main()
{

	return 1;
}