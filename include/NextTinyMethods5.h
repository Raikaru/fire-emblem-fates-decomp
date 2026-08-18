#ifndef FATES_NEXT_TINY_METHODS5_H
#define FATES_NEXT_TINY_METHODS5_H

namespace link {
struct ProfanityStream {
    unsigned char padding[0x600];
    unsigned int value600;
    unsigned int value604;
    void Reset(void) __attribute__((noinline,used));
};


namespace ec {
namespace purchase {
struct AppData {
    unsigned char padding[0x3bc];
    unsigned int value3bc;
    void ClearLoadedRealPageNoTable(void) __attribute__((noinline,used));
};
}
}
}

namespace shop {
struct Data {
    unsigned char value0;
    unsigned char value1;
    unsigned char value2;
    unsigned char padding;
    unsigned int value4;
    Data(void) __attribute__((noinline,used));
};
}
struct MovieBGM {
    unsigned char value0;
    MovieBGM(void) __attribute__((noinline,used));
};

struct BattleSeq {
    unsigned char padding[0x35];
    unsigned char value35;
    void Sleep(void) __attribute__((noinline,used));
};

#endif
