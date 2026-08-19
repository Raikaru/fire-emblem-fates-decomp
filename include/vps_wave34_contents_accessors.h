#ifndef FATES_VPS_WAVE34_CONTENTS_ACCESSORS_H
#define FATES_VPS_WAVE34_CONTENTS_ACCESSORS_H

namespace Route {
enum Type {
    Type0 = 0,
};
}

namespace ContentsConst {
enum Bought {
    Bought0 = 0,
};
}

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

struct ContentsUtil {
    static int IsNeedMount(Route::Type) __attribute__((noinline,used));
    static unsigned short GetContentID(Route::Type)
        __attribute__((noinline,used));
    static int IsOwnedRoute(Route::Type) __attribute__((noinline,used));
    static int IsOnDeviceRoute(Route::Type) __attribute__((noinline,used));
    static void SetBoughtRouteByContentID(unsigned short, ContentsConst::Bought)
        __attribute__((noinline,used));
    static int IsMounted(void) __attribute__((noinline,used));
};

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
