#ifndef FATES_VPS_WAVE28_BATTLEUNIT_CHANGE_MAGIC_SIDE_H
#define FATES_VPS_WAVE28_BATTLEUNIT_CHANGE_MAGIC_SIDE_H

#pragma Otime

struct MagicTarget;

struct MagicTargetVTable {
    unsigned char pad[0x14];
    void (*changeMagicTargetSide)(MagicTarget *, int);
};

struct MagicTarget {
    MagicTargetVTable *vtable;
};

struct BattleUnit {
    unsigned char pad[0x78];
    MagicTarget *magic;

    void ChangeMagicTargetSide(int);
};

#endif
