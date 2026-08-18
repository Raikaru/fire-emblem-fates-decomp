#ifndef FATES_TITLE_BASE_MENU_H
#define FATES_TITLE_BASE_MENU_H

namespace title {
struct BaseMenu {
    unsigned char padding[0x118];
    unsigned int cursorMoving;

    bool IsCursorMoving(void) const __attribute__((noinline,used));
};
}

#endif
