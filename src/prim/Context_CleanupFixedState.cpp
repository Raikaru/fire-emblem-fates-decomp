#pragma O3
#pragma Otime
#include "prim_Context.h"
// Retail symbol: prim::Context::CleanupFixedState(void)
void prim::Context::CleanupFixedState(void) {
    ResetCombiner();
    shader->Transfer();
    unk1C = 0;
    unk20 = 0;
}
