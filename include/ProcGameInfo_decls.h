#ifndef FATES_PROC_GAME_INFO_DECLS_H
#define FATES_PROC_GAME_INFO_DECLS_H

#include "ProcGameInfo.h"

struct Unit;

struct ProcGameInfoState {
    unsigned char mode_padding[0x30];
    unsigned char mode;
    unsigned char mode_tail[0x0b];
    Unit *current_unit;
    unsigned char mode2_padding[0x7f0 - 0x40];
    Unit *mode2_unit;
    unsigned char mode3_padding[0xff4 - 0x7f4];
    Unit *mode3_unit;
    unsigned char touch_padding[0x105c - 0xff8];
    int touch_count;
};

extern ProcGameInfoState *g_ProcGameInfo;

#endif
