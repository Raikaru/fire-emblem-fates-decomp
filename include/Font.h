#ifndef FATES_FONT_H
#define FATES_FONT_H

struct Font {
    enum Type { Type0 = 0 };

    static int GetCurrent(void) __attribute__((noinline,used));
    static void PushFont(void);
    static void SetCurrent(Type);
    static void PopFont(void);
};

#endif
