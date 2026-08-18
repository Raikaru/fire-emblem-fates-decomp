#ifndef FATES_WAVE71_SCALAR_ACCESSORS_H
#define FATES_WAVE71_SCALAR_ACCESSORS_H

namespace title {
struct BaseMenu {
    enum ITEM_SIZE { ITEM_SIZE_Default };
};
struct ChapterItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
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
struct MapItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
struct TempItem {
    unsigned char pad[0x20];
    int width;
    int GetWidth(BaseMenu::ITEM_SIZE) const __attribute__((noinline,used));
};
}

#endif
