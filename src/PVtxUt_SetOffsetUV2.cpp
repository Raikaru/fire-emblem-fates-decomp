#pragma O3
#pragma Otime
#include "PVtxUt.h"
// Retail symbol: PVtxUt::SetOffsetUV2(PostEffectVertex*,float,float)
void PVtxUt::SetOffsetUV2(PostEffectVertex* vertices, float u, float v) {
    vertices[0].uv[2].u += u;
    vertices[0].uv[2].v += v;
    vertices[1].uv[2].u += u;
    vertices[1].uv[2].v += v;
    vertices[2].uv[2].u += u;
    vertices[2].uv[2].v += v;
    vertices[3].uv[2].u += u;
    vertices[3].uv[2].v += v;
}
