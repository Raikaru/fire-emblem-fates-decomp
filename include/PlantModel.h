#ifndef FATES_PLANTMODEL_H
#define FATES_PLANTMODEL_H

namespace nn { namespace math { struct VEC3; } }
struct PlantFactory;

struct PlantModel {
    enum LOD { LOD0 = 0, LOD1 = 1 };

    unsigned char pad00[0xC];
    float value0;  // 0x0C
    unsigned char pad10[0xC];
    float value1;  // 0x1C
    unsigned char pad20[0xC];
    float value2;  // 0x2C
    void *value30;  // 0x30
    unsigned char pad34[0x108];
    PlantModel *next;  // 0x13C
    PlantFactory *factory;  // 0x140

    void SetCurrent(LOD lod) __attribute__((noinline, used));
    void SetTranslate(const nn::math::VEC3 &value) __attribute__((noinline, used));
};

#endif
