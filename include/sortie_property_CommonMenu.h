#ifndef FATES_SORTIE_PROPERTY_COMMON_MENU_H
#define FATES_SORTIE_PROPERTY_COMMON_MENU_H

namespace sortie {
namespace property {
struct CommonMenu {
    unsigned char pad0[0x50];
    unsigned int inputFlags;                  // offset 0x50
    unsigned char pad1[0x2d8 - 0x54];         // offset 0x54 .. 0x2d7
    signed char showKindCursor;               // offset 0x2d8

    void ShowKindCursor(bool showKindCursor);
    signed char IsShowKindCursor(void) const;
    bool IsInput(void) const;
};
}
}

#endif
