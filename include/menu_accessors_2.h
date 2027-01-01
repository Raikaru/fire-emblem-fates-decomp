#ifndef FATES_MENU_ACCESSORS_2_H
#define FATES_MENU_ACCESSORS_2_H

#include "CardEntrySequence_CommonMenuItem.h"

#include "nn_nex_ResultRange.h"
#include "RelianceUnitSelectMenuItem.h"
#include "RelianceRecallMenuItem.h"
#include "MainMenuItem.h"
#include "RelianceRecallRankItem.h"
#include "CharacterMenuItem.h"

struct PlayMovieItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct UnitSelectMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct UnitIconCharaMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};


namespace anonymous_namespace {
struct CategoryMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct CharacterMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct Forget {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct ConfigItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct ItemRefineMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct SelectJob {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
}

namespace map {
namespace anonymous_namespace {
struct Send {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct Trade2 {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
}
}

namespace live2d {
struct Live2DModel3DS {
    unsigned char pad[0xc];
    void *drawParam;
    void *getDrawParam(void) __attribute__((noinline,used));
};
}

#endif
