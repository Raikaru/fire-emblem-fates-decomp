#ifndef FATES_CASTLE_MISC_ACCESSORS_H
#define FATES_CASTLE_MISC_ACCESSORS_H

struct Person;

namespace castle {
struct People;
}

struct Castle {
    struct Data {
        unsigned char padding;
        unsigned char type;              // 0x01
        unsigned char pad02[0x0c - 2];
        castle::People *people;          // 0x0c
        unsigned char pad10[0x159 - 0x10];
        unsigned char unk159;            // 0x159: how a guest's visit went
    };

    unsigned char padding[4];
    const Data *data;

    static Castle *Get(void);
    Data **GetData(void);
    int NeedSendMessage(void) const __attribute__((noinline,used));
};

namespace MoLive {

struct StreamData {
    struct FrameInfo {
        unsigned char padding[4];
        unsigned int value;
        unsigned char padding2[8];
    };

    unsigned char padding[0x30];
    const FrameInfo *frames;
    unsigned int start;
    unsigned char padding2[4];
    unsigned int end;
    const void *GetFrameInfo(void) const __attribute__((noinline,used));
};

}

namespace castle {
namespace anonymous_namespace {

struct BuildingEntry {
    unsigned short uniqueIndex;
    unsigned char level;
    unsigned char padding;
};

struct MI_BuildingList {
    unsigned char padding[0x38];
    const BuildingEntry *data;
    unsigned short GetUniqueIndex(void) const __attribute__((noinline,used));
    unsigned char GetLevel(void) const __attribute__((noinline,used));
};

struct MI_LevelUpBuildingList {
    unsigned char padding[0x3c];
    const BuildingEntry *data;
    unsigned short GetUniqueIndex(void) const __attribute__((noinline,used));
    unsigned char GetLevel(void) const __attribute__((noinline,used));
};

struct CardEntry {
    unsigned char padding[0x0f];
    unsigned char locked;
};

struct CardListMenu {
    struct CardListMenuItem {
        unsigned char padding[0x38];
        const CardEntry *data;
        int IsLocked(void) const __attribute__((noinline,used));
    };
};

struct MI_Card {
    unsigned char padding[0x38];
    const CardEntry *data;
    int IsLocked(void) const __attribute__((noinline,used));
};

}
}

#endif
