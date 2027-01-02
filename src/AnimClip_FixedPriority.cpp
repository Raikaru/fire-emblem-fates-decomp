#pragma Otime
extern unsigned char g_priority[];
#include "AnimClip.h"
// AnimClip::FixedPriority(AnimClip::Type)
int AnimClip::FixedPriority(Type type) {
    int value = (int)type;
    if (value >= 0x20) return 1;
    if (value < 0) return 5;
    return g_priority[value];
}
