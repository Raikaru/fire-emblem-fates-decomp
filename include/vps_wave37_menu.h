#ifndef FATES_VPS_WAVE37_MENU_H
#define FATES_VPS_WAVE37_MENU_H

struct BasicMenuItem {
    int BuildW(void) __attribute__((noinline));
};

struct GameDialogItem : BasicMenuItem {
    int BuildW(void) __attribute__((noinline,used));
};

namespace game {
namespace menu {
struct SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline));
};
}
}

struct MI_JailTopMenu : game::menu::SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline,used));
};

#endif
