#ifndef FATES_NEXT_DIRECT_METHODS3_H
#define FATES_NEXT_DIRECT_METHODS3_H

#include "castle_CastleState.h"
#include "LightSet.h"
#include "Sound3D.h"

namespace castle {

struct SimpleStandTalkWindow {
    unsigned char padding[0x798];
    unsigned char value798;
    unsigned char padding2[3];
    unsigned int value79c;
    void Draw(void);
    void SetMessage(const wchar_t*);
    void SetVisible(bool visible) __attribute__((noinline,used));
};
}

struct SoundActor3D;

struct LightData;

#endif
