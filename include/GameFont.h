#ifndef FATES_GAME_FONT_H
#define FATES_GAME_FONT_H

struct GameFont {
    static int GetMaxHeight(void) __attribute__((noinline,used));
    static int GetMaxWidth(void) __attribute__((noinline));
};

#endif
