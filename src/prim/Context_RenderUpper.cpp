#pragma O3
#pragma Otime
#include "prim_Context.h"
// Retail symbol: prim::Context::RenderUpper(void)
#include "Pica_RenderState.h"

void prim::Context::RenderUpper(void) {
    unk1C = 0;
    unk20 = 0;
    rendering = true;
    Pica::FragmentLightEnable(0);
    Pica::FogConfig(false, false, 0, 0, 0);
    Pica::StencilTest(false, StencilAlways, 0, 255, 255, StencilKeep, StencilKeep, StencilKeep);
    Pica::EarlyDepthTest(false, EarlyDepthDefault);
    Pica::AlphaTest(false, AlphaAlways, 0);
    Pica::DepthTest(true, DepthDefault, false);
    ResetCombiner();
    RenderTarget(DispType::Upper);
    ResetCombiner();
    shader->Transfer();
    unk1C = 0;
    unk20 = 0;
}
