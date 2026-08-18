#ifndef FATES_WAVE69_MENU_ACCESSORS_H
#define FATES_WAVE69_MENU_ACCESSORS_H

struct MainMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct PlayMovieItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct CharacterMenuItem {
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
struct RelianceRecallMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct RelianceRecallRankItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
struct RelianceUnitSelectMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};

namespace CardEntrySequence {
namespace anonymous_namespace {
struct CommonMenuItem {
    unsigned char pad[0xc];
    void *menu;
    void *GetMenu(void) __attribute__((noinline,used));
};
}
}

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

namespace nn {
namespace nex {
struct ResultRange {
    unsigned char pad[0xc];
    int size;
    int GetSize(void) const __attribute__((noinline,used));
};
}
}

#endif
