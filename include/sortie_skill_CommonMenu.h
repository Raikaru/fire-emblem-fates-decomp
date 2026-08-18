#ifndef FATES_SORTIE_SKILL_COMMON_MENU_H
#define FATES_SORTIE_SKILL_COMMON_MENU_H

namespace sortie {
namespace skill {
struct CommonMenu {
    unsigned char pad0[0x50];
    unsigned int inputFlags;                  // offset 0x50

    bool IsInput(void) const;
};
}
}

#endif
