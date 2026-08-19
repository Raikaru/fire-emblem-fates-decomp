#ifndef FATES_VPS_WAVE28_BATTLEUNIT_SET_MAGIC_MISSED_H
#define FATES_VPS_WAVE28_BATTLEUNIT_SET_MAGIC_MISSED_H

#pragma Otime

struct MagicTarget;

struct MagicTargetVTable {
    unsigned char pad[0x18];
    void (*setMagicMissed)(MagicTarget *);
};

struct MagicTarget {
    MagicTargetVTable *vtable;
};

struct BattleUnit {
    unsigned char pad[0x78];
    MagicTarget *magic;

    void SetMagicMissed(void);
};

#endif
