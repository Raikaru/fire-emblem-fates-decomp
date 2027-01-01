#pragma Otime
#include "vps_wave35_procgameinfo.h"

// ProcGameInfo::GetCurrentUnit(void)
Unit *ProcGameInfo::GetCurrentUnit(void) {
    ProcGameInfoState *value = g_ProcGameInfo;
    if (!value) return 0;
    switch (value->mode) {
    case 1:
        return value->current_unit;
    case 2:
        return value->mode2_unit;
    case 3:
        return value->mode3_unit;
    default:
        return 0;
    }
}
