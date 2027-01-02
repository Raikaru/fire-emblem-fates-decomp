#pragma O2
#pragma Otime
#include "PVtxUt.h"
// Retail symbol: PVtxUt::SetXYWH(PostEffectVertex*,float,float,float,float)
void PVtxUt::SetXYWH(PostEffectVertex* vertices, float x, float y, float width, float height) {
    vertices[0].x = x;
    vertices[0].y = y;
    vertices[0].z = 0.0f;
    vertices[1].y = y;
    vertices[1].x = x + width;
    vertices[1].z = 0.0f;
    vertices[2].x = x;
    vertices[2].y = y + height;
    vertices[2].z = 0.0f;
    vertices[3].x = x + width;
    vertices[3].y = y + height;
    vertices[3].z = 0.0f;
}
