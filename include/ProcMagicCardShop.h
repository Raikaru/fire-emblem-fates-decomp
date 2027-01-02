#ifndef FATES_PROC_MAGIC_CARD_SHOP_H
#define FATES_PROC_MAGIC_CARD_SHOP_H

#include "ProcInst.h"

#include "LeaveMenuSequence.h"
#include "ExitCounterScene.h"

struct ProcMagicCardShop : ProcInst {
    unsigned char pad[0x614 - 0x30];
    Unit *leaveMenuUnit;        // 0x614
    unsigned char pad2[0x620 - 0x618]; // 0x618 .. 0x61f
    ExitCounterScene* exitCounterScene; // 0x620

    void SetupExitCounterScene(void);
    void InitLeaveMenuSeq(void);

    void InitAfterCreateUnit(void);
    void SetupEnterCounterScene(void);
    void InitCounterSeq(void);
    void Persistent_TopMenuSeq(void);
    void AgreeClerk(void);
    void InitTopMenuSeq(void);
    void PreInitBuyMenuSeq(void);
    void Persistent_SubSeq(void);
    void InitBuyMenuSeq(void);
    void Persistent_LeaveMenuSeq(void);
    void GoodbyClerk(void);
    void ExitCounterScene(void);

    struct ProcBuy : ProcInst {
        void Process(void);
        void Branch(void);
    };
};

#endif
