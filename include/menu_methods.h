#include "Mess.h"
#ifndef FATES_MENU_METHODS_H
#define FATES_MENU_METHODS_H

#include "game_menu_SplitLargeFixedMenuItem.h"

struct LoveCheckItem {
    int BuildAttribute(void) __attribute__((noinline,used));
};


namespace Sound {
void BGMStop(int) __attribute__((noinline));
}

struct MI_PrevailYes;
struct MI_ReleaseYes;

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
