#ifndef FATES_TITLE_MY_UNIT_EDIT_BUTTON_CTOR_H
#define FATES_TITLE_MY_UNIT_EDIT_BUTTON_CTOR_H

// Retail symbol: title::MyUnitEditButton::MyUnitEditButton(void)
//
// The constructor stores the MyUnitEditButton vtable address (retail
// 0x0069EBFC) into the object's first word: ldr r1,[pc,#4];
// str r1,[r0]; bx lr.

namespace title {
struct MyUnitEditButton {
    void* vtable;

    MyUnitEditButton(void);
};
}

#endif // FATES_TITLE_MY_UNIT_EDIT_BUTTON_CTOR_H
