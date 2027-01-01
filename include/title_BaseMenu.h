#ifndef FATES_TITLE_BASEMENU_H
#define FATES_TITLE_BASEMENU_H

namespace title {

struct BaseMenu {
    enum ITEM_SIZE {
        ITEM_OTHER = 0,
        ITEM_SMALL = 1,
    };

    unsigned char padding[0x118];
    unsigned int cursorMoving;

    bool IsCursorMoving(void) const __attribute__((noinline, used));
    int CursorOffsetY_Big(void) const __attribute__((noinline, used));
    int CursorOffsetY_Small(void) const __attribute__((noinline, used));
    void DrawFrontCursorDirect(int, int, int);
};

}  // namespace title

#endif
