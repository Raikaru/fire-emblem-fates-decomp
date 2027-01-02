#ifndef FATES_PVTXUT_H
#define FATES_PVTXUT_H

struct PostEffectVertex {
    float x, y, z;
    struct UV {
        float u, v;
    } uv[3];
    unsigned int color;
};

struct PVtxUt {
    static void SetOffsetUV0(PostEffectVertex*, float, float);
    static void SetOffsetUV1(PostEffectVertex*, float, float);
    static void SetOffsetUV2(PostEffectVertex*, float, float);
    static void SetVertexBox(PostEffectVertex*, float, float, float, float, float, float, float);
    static void SetUVWH(PostEffectVertex*, float, float, float, float);
    static void SetXYWH(PostEffectVertex*, float, float, float, float);
};
#endif
