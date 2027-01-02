#pragma O3
#pragma Otime
#include "PVtxUt.h"
// Retail symbol: PVtxUt::SetOffsetUV1(PostEffectVertex*,float,float)
void PVtxUt::SetOffsetUV1(PostEffectVertex* vertices, float u, float v) {
    vertices[0].uv[1].u += u;
    vertices[0].uv[1].v += v;
    vertices[1].uv[1].u += u;
    vertices[1].uv[1].v += v;
    vertices[2].uv[1].u += u;
    vertices[2].uv[1].v += v;
    vertices[3].uv[1].u += u;
    vertices[3].uv[1].v += v;
}
