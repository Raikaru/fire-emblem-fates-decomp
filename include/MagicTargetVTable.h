#ifndef FATES_MAGICTARGETVTABLE_H
#define FATES_MAGICTARGETVTABLE_H

struct MagicTarget;

struct MagicTargetVTable {
    unsigned char pad00[0x14];
    void (*changeMagicTargetSide)(MagicTarget *, int);  // 0x14
    void (*setMagicMissed)(MagicTarget *);  // 0x18
};

#endif
