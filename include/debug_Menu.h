#ifndef FATES_DEBUG_MENU_H
#define FATES_DEBUG_MENU_H

namespace debug {
struct Menu {
    struct Data {
        unsigned char padding[0x29];
        unsigned char active;
    };

    unsigned char padding[0x24];
    Data *data;

    int IsActive(void) const __attribute__((noinline,used));
};
}

#endif
