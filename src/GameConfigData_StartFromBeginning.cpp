#pragma Otime
#include "GameConfigData.h"
#include "GameUserData.h"

void GameConfigData::StartFromBeginning(void) {
    if (GameUserData::Get()->field_0x2d == 0) flags |= 0x40;
    else flags &= ~0x40u;

    if (GameUserData::Get()->field_0x2d == 0) {
        if (GameUserData::Get()->flags & 4) {
            flags |= 0x4000;
            flags |= 0x80;
            g_GameConfigData->flags &= ~0x20000000u;
            g_GameConfigData->flags |= 0x40000000u;
            return;
        }
    }
    {
        flags &= ~0x4000u;
        flags &= ~0x80u;
        g_GameConfigData->flags &= ~0x60000000u;
    }
}
