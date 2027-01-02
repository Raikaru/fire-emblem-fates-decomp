#ifndef FATES_MODEL_H
#define FATES_MODEL_H

struct RenderState;
namespace nn { namespace math { struct MTX34; } }

struct Model {
    struct Data {
        unsigned char padding[0x38];
        unsigned short materialCount;
        unsigned char padding2[0x74 - 0x3a];
        unsigned short boneCount;
    };

    unsigned char padding[0x20];
    Data *data;

    void SetMaterialVisible(const char*,bool);
    unsigned short GetMaterialIndex(const char*) const;
    void DrawOpa(RenderState &, const nn::math::MTX34 &);

    unsigned short GetBoneCount(void) const __attribute__((noinline,used));
    unsigned short GetMaterialCount(void) const __attribute__((noinline,used));
};

#endif
