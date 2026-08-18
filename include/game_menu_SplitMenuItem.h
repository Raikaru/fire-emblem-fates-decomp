#ifndef FATES_GAME_MENU_SPLIT_MENU_ITEM_H
#define FATES_GAME_MENU_SPLIT_MENU_ITEM_H

namespace game {
namespace menu {
struct SplitMenuItem {
    char mPad0[0x34];
    unsigned int mSplitType;
    int IsSplitWindowTypeDisable(void);
    int IsSplitWindowTypeProvisory(void);
};
}
}

#endif
