#pragma O3
#pragma Otime
#include "PVtxUt.h"
// Retail symbol: PVtxUt::SetOffsetUV0(PostEffectVertex*,float,float)
void PVtxUt::SetOffsetUV0(PostEffectVertex* vertices, float u, float v) {
    vertices[0].uv[0].u += u;
    vertices[0].uv[0].v += v;
    vertices[1].uv[0].u += u;
    vertices[1].uv[0].v += v;
    vertices[2].uv[0].u += u;
    vertices[2].uv[0].v += v;
    vertices[3].uv[0].u += u;
    vertices[3].uv[0].v += v;
}
