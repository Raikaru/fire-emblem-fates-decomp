#ifndef FATES_CASTLE_CASTLE_BUILDING_H
#define FATES_CASTLE_CASTLE_BUILDING_H

namespace castle {
struct CastleBuilding {
    struct Data {
        signed short terrain;

        bool IsTerrain(void) const;
    };
};
}

#endif
