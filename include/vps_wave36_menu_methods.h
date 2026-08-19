#ifndef FATES_VPS_WAVE36_MENU_METHODS_H
#define FATES_VPS_WAVE36_MENU_METHODS_H

struct LoveCheckItem {
    int BuildAttribute(void) __attribute__((noinline,used));
};

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

namespace Sound {
void BGMStop(int) __attribute__((noinline));
}

struct MI_PrevailYes;
struct MI_ReleaseYes;

namespace game {
namespace menu {
struct SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline));
};
}
}

struct MI_SpaTopMenu : game::menu::SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline,used));
};

struct MovieListItem {
    int BCall(void) __attribute__((noinline,used));
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

struct MusicListItem {
    int BCall(void) __attribute__((noinline,used));
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

struct RepeatYesItem {
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

#endif
