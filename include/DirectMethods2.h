#ifndef FATES_DIRECT_METHODS2_H
#define FATES_DIRECT_METHODS2_H

namespace castle {
enum AmiiboType {
    AmiiboType0
};

struct AmiiboUnit {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    unsigned char value8;
    AmiiboUnit(AmiiboType type) __attribute__((noinline,used));
};

struct CastleState {
    unsigned char value0;
    unsigned char padding[7];
    unsigned char value8;
    void MoveToOthersCastle(void) __attribute__((noinline,used));
};
}

struct CastleLowerDrawer {
    struct TradeInfo {
        unsigned char padding[8];
        unsigned int value8;
    };
};

struct ProfileNode {
    unsigned char padding[0xc];
    unsigned char valuec;
};

namespace castle {
namespace cut {
void SetupTrade(CastleLowerDrawer::TradeInfo *out, const ProfileNode& in) __attribute__((noinline,used));
}
}

namespace unit {
struct Item {
    unsigned short value0;
    unsigned short value2;
    bool IsIntegrate(const Item*) const __attribute__((noinline,used));
    void Clear(void) __attribute__((noinline,used));
};

struct Cloth {
    unsigned int value0;
    unsigned int value4;
    void Clear(void) __attribute__((noinline,used));
};

struct Family {
    unsigned char padding[0x11];
    unsigned char value11;
    unsigned char padding2[0x13];
    unsigned char value25;
    unsigned char padding3[3];
    unsigned char value29;
    void ClearChapterReliance(void) __attribute__((noinline,used));
};
}

#endif
