#ifndef FATES_STATE_METHODS_H
#define FATES_STATE_METHODS_H

#include "Force.h"

namespace link {
struct ThreadStack {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    unsigned char value10;
    unsigned char padding[7];
    unsigned int value18;
    ThreadStack(void) __attribute__((noinline,used));
};

namespace castle {
struct SearchResultOption {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    unsigned char value10;
    unsigned char padding2[3];
    unsigned int value14;
    unsigned int value18;
    SearchResultOption(void) __attribute__((noinline,used));
};

struct DataStoreSearchResult {
    struct Info {
        unsigned char value0;
        unsigned char padding[3];
        unsigned int value4;
        unsigned char value8;
        unsigned char padding2[3];
        unsigned int valuec;
        unsigned int value10;
        unsigned int value14;
        unsigned int value18;
        void Reset(void) __attribute__((noinline,used));
    };
};
}
}

namespace game {
namespace packet {
struct FamilyParent {
    unsigned short value0;
    unsigned short value2;
    unsigned char value4;
    unsigned char value5;
    unsigned short value6;
    unsigned short value8;
    unsigned char valuea;
    void Clear(void) __attribute__((noinline,used));
};

struct ExtendedUnit {
    unsigned char pad00[0x9E];
    unsigned short unk9E;       // 0x09E
    unsigned char padA0[0xD2];
    signed char unk172;         // 0x172
    signed char unk173;         // 0x173
    signed char unk174;         // 0x174
    unsigned char unk175;       // 0x175
    unsigned char pad176[2];
};

struct Team {
    struct Input {
        struct Data {
            unsigned int value0;
            unsigned int value4;
            unsigned int value8;
            unsigned int valuec;
            unsigned int value10;
            Data(void) __attribute__((noinline,used));
        };
    };

    ExtendedUnit units[10];     // 0x000
    unsigned char count;        // 0xEB0
    unsigned char padEB1;
    unsigned char unkEB2[2];    // 0xEB2: the team name starts here

    void ReflectReliance(Force::Type type) const;
};
}
}

#endif
