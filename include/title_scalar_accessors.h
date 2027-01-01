#ifndef FATES_TITLE_SCALAR_ACCESSORS_H
#define FATES_TITLE_SCALAR_ACCESSORS_H

#include "title_TempItem.h"
#include "title_MapItem.h"
#include "title_ChapterItem.h"
#include "title_BaseMenu.h"

namespace title {
struct ConnectItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
struct PresentItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
struct DownLoadItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
struct AllDeleteItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
struct ConnectBattleItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
}

#endif
