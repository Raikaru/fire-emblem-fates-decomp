#ifndef FATES_PROC_ACCE_SHOP_H
#define FATES_PROC_ACCE_SHOP_H

#include "ExitCounterScene.h"
#include "HelpItemBase.h"
#include "ProcInst.h"
#include "Singleton.h"

struct ProcAcceShop : ProcInst, Singleton<ProcAcceShop> {
    unsigned char pad30[0x34 - 0x30];
    int unitMenuParam[3];                // 0x034
    unsigned char pad40[0x828 - 0x40];
    HelpItemBase *helpItem;              // 0x828
    unsigned char pad82C[0x870 - 0x82c];
    ExitCounterScene *counterScene;      // 0x870
    unsigned char pad874[0x8da - 0x874];
    unsigned char present;               // 0x8DA: PresentBranch

    virtual ~ProcAcceShop(void);

    void ResetHelpItem(void);
    void ResetUnitMenuParam(void);
    void MyRoomSwimAccePresent(void);
    void PresentBranch(void);
    void SetupExitCounterScene(void);
};

#endif
