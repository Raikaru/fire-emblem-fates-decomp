#ifndef FATES_MAP_WORLD_H
#define FATES_MAP_WORLD_H

#include "BindManager.h"

struct SceneNode;

namespace map {

struct World {
    unsigned char pad00[0x4];
    int balloon;  // 0x04
    SceneNode* sceneNode;  // 0x08: 
    unsigned char pad0C[0xC];
    BindManager manager;  // 0x18

    void Bind(void);
    void Unbind(void);
    void ShowUnit(void) __attribute__((noinline));
    void HideBalloon(void);
    void ShowBalloon(void);
    void HideIcon(void) __attribute__((noinline));
    void HideUnit(void) __attribute__((noinline, used));
    void ShowIcon(void) __attribute__((noinline));
};

extern World *g_pWorld;  // 0x006D71FC

}  // namespace map

#endif
