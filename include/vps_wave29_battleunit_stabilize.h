#ifndef FATES_VPS_WAVE29_BATTLEUNIT_STABILIZE_H
#define FATES_VPS_WAVE29_BATTLEUNIT_STABILIZE_H

#pragma Otime

struct ClothGroup {
    void Stabilize(void) __attribute__((noinline));
};

struct BattleUnit {
    unsigned char pad0[0x88];
    ClothGroup *group;
    unsigned char pad8c[0x108];
    unsigned char stable;
    void Stabilize(void) __attribute__((noinline,used));
};

#endif
