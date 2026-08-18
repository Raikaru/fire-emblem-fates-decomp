#ifndef FATES_PROC_ACCE_SHOP_H
#define FATES_PROC_ACCE_SHOP_H

#include "ExitCounterScene.h"
#include "HelpItemBase.h"

struct ProcAcceShop {
    unsigned char pad[0x34];
    int unitMenuParam[3];              // 0x34, 0x38, 0x3c
    unsigned char pad2[0x828 - 0x40];  // 0x40 .. 0x828
    HelpItemBase* helpItem;            // 0x828
    unsigned char pad3[0x870 - 0x82c]; // 0x82c .. 0x870
    ExitCounterScene* counterScene;   // 0x870

    void ResetHelpItem(void);
    void ResetUnitMenuParam(void);
    void MyRoomSwimAccePresent(void);
    void SetupExitCounterScene(void);
};

#endif
