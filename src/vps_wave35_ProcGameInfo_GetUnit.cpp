#pragma Otime
#include "vps_wave35_procgameinfo.h"

// ProcGameInfo::GetUnit(void)
Unit *ProcGameInfo::GetUnit(void) {
    return g_ProcGameInfo ? g_ProcGameInfo->current_unit : 0;
}
