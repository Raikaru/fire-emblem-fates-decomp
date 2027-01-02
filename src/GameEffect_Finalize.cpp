// Retail symbol: GameEffect::Finalize(void)
#pragma Otime
#include "GameEffect.h"
#include "ProcInst.h"

extern ProcInst *g_GameEffectProc;

void GameEffect::Finalize(void) {
    if (g_GameEffectProc != 0) g_GameEffectProc->Delete();
}
