// Retail symbol: __sti___16_DamageDrawer_cpp
// Builds the global data of DamageDrawer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "PopupSprite.h"
#include "ProcInst.h"

// 0x00700810
ProcDesc DamageDrawer_desc[] = {
    PROC_UPDATE_MEMBER(PopupSprite::In),
    PROC_UPDATE_MEMBER(PopupSprite::Waiting),
    PROC_UPDATE_MEMBER(PopupSprite::Out),
    PROC_END,
};
