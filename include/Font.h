#ifndef FATES_FONT_H
#define FATES_FONT_H

struct Font {
    enum Type { Type0, Type1 };  // which fonts these are is not known yet

    static int GetCurrent(void) __attribute__((noinline,used));
    static void SetCurrent(Type);
    static void PushFont(void);
    static void PopFont(void);
    static int GetMaxHeight(void) __attribute__((noinline));
    static int GetWidth(const wchar_t *);
};

#endif
