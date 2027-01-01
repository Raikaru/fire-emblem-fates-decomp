#pragma Otime
#include "vps_wave35_procgameinfo.h"

// ProcGameInfo::SetMapActive(bool)
void ProcGameInfo::SetMapActive(bool value) {
    if (g_ProcGameInfo) {
        reinterpret_cast<unsigned char *>(g_ProcGameInfo)[0x1060] = value;
    }
}
