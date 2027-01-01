#ifndef FATES_CONTENTS_ACCESSORS_H
#define FATES_CONTENTS_ACCESSORS_H

#include "ContentsUtil.h"
#include "Route_Type.h"
#include "ContentsConst_Bought.h"

struct CommandAlterState {
    unsigned char padding[0x1c];
};

extern CommandAlterState *g_CommandAlter;

struct CommandAlter {
    static int GetCommandOffset(void) __attribute__((noinline,used));
};

extern unsigned char g_RouteBought[8];

struct ContentsState {
    unsigned char padding[0x10];
    int mounted;
};

extern ContentsState g_ContentsState;

struct DelayManagerState {
    unsigned char padding[0x10];
    int active;
};

extern DelayManagerState *g_DelayManager;

struct DelayManager {
    static int IsActive(void) __attribute__((noinline,used));
};

struct EffectSystem;
extern EffectSystem *g_EffectSystem;

struct EffectSystem {
    static EffectSystem *GetSystem(void) __attribute__((noinline,used));
};

#endif
