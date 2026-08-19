#pragma Otime
#include "vps_wave34_gameuserdata.h"

// Retail symbol: GameUserData::SetSequenceForDesc(int)
void GameUserData::SetSequenceForDesc(int value) {
    GameUserData *data = Get();
    *reinterpret_cast<unsigned char *>(
        reinterpret_cast<unsigned char *>(data) + 0x2c) =
        static_cast<unsigned char>(value);
}
