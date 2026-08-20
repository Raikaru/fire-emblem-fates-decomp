#ifndef FATES_VPS_WAVE29_BATTLEUTIL_CURRENT_SIDE_H
#define FATES_VPS_WAVE29_BATTLEUTIL_CURRENT_SIDE_H

#pragma Otime

extern void *g_battleutil_state;

bool GetCurrentUnitSide(void) __attribute__((noinline,used));

#endif

