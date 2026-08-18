#include "MTX.h"

__attribute__((used))
// Retail symbol: MTX::GetTranslate(const nn::math::MTX34&)
nn::math::VEC3 nn::math::MTX34::GetTranslate(const MTX34& mtx) {
    VEC3 result;
    result.x = mtx.m[0][3];
    result.y = mtx.m[1][3];
    result.z = mtx.m[2][3];
    return result;
}

__attribute__((used))
// Retail symbol: MTX::SetTranslate(nn::math::MTX34*,float,float,float)
void nn::math::MTX34::SetTranslate(MTX34* mtx, float x, float y, float z) {
    mtx->m[0][3] = x;
    mtx->m[1][3] = y;
    mtx->m[2][3] = z;
}
