#pragma O3
#pragma Otime
#include "prim_Context.h"

void prim::Context::SetupFixedState(void) {
    Pica::FragmentLightEnable(0);
    Pica::FogConfig(false, false, 0, 0, 0);
    Pica::StencilTest(false, StencilAlways, 0, 255, 255, StencilKeep, StencilKeep, StencilKeep);
    Pica::EarlyDepthTest(false, EarlyDepthDefault);
    Pica::AlphaTest(false, AlphaAlways, 0);
    Pica::DepthTest(true, DepthDefault, false);
    ResetCombiner();
}
