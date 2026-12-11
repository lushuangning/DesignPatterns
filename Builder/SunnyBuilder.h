#pragma once
#include "ShipBuilder.h"
#include "SunnyShip.h"

class SunnyBuilder :
    public ShipBuilder
{
public:
    SunnyBuilder();
    ~SunnyBuilder();

    void reset() override;
    void buildBody() override;
    void buildWeapon() override;
    void buildEngine() override;
    void buildInterior() override;

    SunnyShip* getSunny();
private:
    SunnyShip* m_sunny = nullptr;
};

