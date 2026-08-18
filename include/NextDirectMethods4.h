#ifndef FATES_NEXT_DIRECT_METHODS4_H
#define FATES_NEXT_DIRECT_METHODS4_H

namespace link {
namespace castle {
enum CastleTagSlotId {
    CastleTagSlotId0
};

struct DataStoreTags {
    struct Tag {
        unsigned short value0;
        unsigned char padding[0x2e];
    };
    Tag tags[8];
    const Tag *GetTag(CastleTagSlotId slot) const __attribute__((noinline,used));
    bool IsTagValid(CastleTagSlotId slot) const __attribute__((noinline,used));
};
}
}

namespace castle {
struct ScoutRequirement {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    unsigned int value8;
    ScoutRequirement(void) __attribute__((noinline,used));
};
}

struct AIOrder {
    unsigned char padding[0x148];
    int value148;
    void GaleFixed(void) __attribute__((noinline,used));
};

#endif
