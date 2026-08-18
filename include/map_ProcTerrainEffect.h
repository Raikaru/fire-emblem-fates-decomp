#ifndef FATES_MAP_PROC_TERRAIN_EFFECT_H
#define FATES_MAP_PROC_TERRAIN_EFFECT_H

namespace map {
namespace {

struct ProcTerrainEffectUnit {
    unsigned char pad[0x14];  // 0x00 - 0x13
    ProcTerrainEffectUnit *next; // 0x14
};

struct ProcTerrainEffect {
    void NextUnit(void);

    void *vtable;                     // 0x00
    unsigned char pad[0x2c];          // 0x04 - 0x2F
    ProcTerrainEffectUnit *unit;      // 0x30
};

}
}

#endif
