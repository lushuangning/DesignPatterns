#pragma once
#include "ShipBuilder.h"
#include "MerryShip.h"

class MerryBuilder :
    public ShipBuilder
{
public:
    MerryBuilder();
    ~MerryBuilder();

    void reset() override;
    void buildBody() override;
    void buildWeapon() override;
    void buildEngine() override;
    void buildInterior() override;

    MerryShip* getMerry();
private:
    MerryShip* m_merry = nullptr;
};

