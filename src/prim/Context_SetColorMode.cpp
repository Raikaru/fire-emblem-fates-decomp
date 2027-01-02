#pragma O3
#pragma Otime
#include "prim_Context.h"
// Retail symbol: prim::Context::SetColorMode(prim::ColorMode::Type)
void prim::Context::SetColorMode(ColorMode::Type mode) {
    active->flags0 = (active->flags0 & ~0x700u) | ((mode << 8) & 0x700u);
}
