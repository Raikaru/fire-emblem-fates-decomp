#ifndef FATES_CASTLE_FOOD_H
#define FATES_CASTLE_FOOD_H

namespace castle {

struct Food {
    struct Data {
        unsigned char unknown00;
        unsigned char variant;
        unsigned short effectIndex;
        const char *name;   // 0x04
        const char *help;   // 0x08
        const wchar_t *GetName(void) const __attribute__((noinline,used));
        const wchar_t *GetHelp(void) const __attribute__((noinline,used));
    };
    static Data *GetData(int) __attribute__((noinline));
};

}  // namespace castle

#endif
