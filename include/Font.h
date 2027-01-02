#ifndef FATES_FONT_H
#define FATES_FONT_H

struct Font {
    static int GetCurrent(void) __attribute__((noinline,used));
    static void PushFont(void);
    static void PopFont(void);
};

#endif
