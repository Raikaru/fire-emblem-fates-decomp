#ifndef FATES_PROC_MAGIC_CARD_SHOP_H
#define FATES_PROC_MAGIC_CARD_SHOP_H

#include "ExitCounterScene.h"

struct LeaveMenuSequence {
    void CreateMenu(void);
};

struct ProcMagicCardShop {
    unsigned char pad[0x614];
    LeaveMenuSequence* proc614;        // 0x614
    unsigned char pad2[0x620 - 0x618]; // 0x618 .. 0x61f
    ExitCounterScene* exitCounterScene; // 0x620

    void SetupExitCounterScene(void);
    void InitLeaveMenuSeq(void);
};

#endif
