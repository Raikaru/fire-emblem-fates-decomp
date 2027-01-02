#ifndef FATES_TERRAIN_COST_H
#define FATES_TERRAIN_COST_H

struct Unit;

struct TerrainCost {
    static int GetCostFromUnit(const Unit *unit, int terrain);
};

#endif
