#ifndef FATES_SCENENODE_H
#define FATES_SCENENODE_H

#include "AABB.h"

struct AABB;

struct SceneNode {
    unsigned char pad[0x14];
    unsigned char flags;  // +0x14
    unsigned char gap_15[0x0b];
    AABB localBox;  // +0x20

    void SetVisible(int visible, bool enable) __attribute__((noinline));
    bool IsVisible(int bit) const __attribute__((noinline, used));
    void SetLocalBox(const AABB &box) __attribute__((noinline, used));
    void ResetLocalBox(void) __attribute__((noinline, used));
};

#endif
