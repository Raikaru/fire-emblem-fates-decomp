#ifndef FATES_SOUND_2_H
#define FATES_SOUND_2_H

namespace nn { namespace math {
struct VEC3 {
    float x;
    float y;
    float z;
};
}}

struct SoundActor3D {
    unsigned char padding[0x88];
    nn::math::VEC3 position;
    void SetPosition(const nn::math::VEC3 &) __attribute__((noinline,used));
    void StopAll(int) __attribute__((noinline,used));
};

struct SoundPrivate {
    static void *GetFreeHandleME(void) __attribute__((noinline,used));
};

struct RelianceItem;
extern "C" void _ZN12RelianceItemD0Ev(void *);

struct RepeatNoItem;
extern "C" void _ZN12RepeatNoItemD0Ev(void *);

#endif
