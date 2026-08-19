#ifndef FATES_MY_ROOM_TOP_MENU_ITEM_H
#define FATES_MY_ROOM_TOP_MENU_ITEM_H

namespace game {
namespace menu {
struct SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline));
};
}
}

struct MyRoomTopMenuItem : game::menu::SplitLargeFixedMenuItem {
    int BuildAttribute(void);
    int BuildW(void) __attribute__((noinline));
    int BCall(void) __attribute__((noinline));
};

#endif
