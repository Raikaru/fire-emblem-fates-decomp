#ifndef FATES_CASTLE_BUTTON_H
#define FATES_CASTLE_BUTTON_H

#include "ToggleButton.h"

struct CastleButton : ToggleButton {
    struct Button {
        unsigned char padding[0x120];
        unsigned char state;
    };
    Button *button;  // 0xd0

    ~CastleButton(void);
    void OnToggle(void) __attribute__((noinline,used));
};

#endif
