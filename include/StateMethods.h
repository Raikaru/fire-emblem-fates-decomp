#ifndef FATES_STATE_METHODS_H
#define FATES_STATE_METHODS_H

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
};
}
}

#endif
