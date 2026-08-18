#ifndef FATES_NEXT_CONSTRUCTOR_METHODS_H
#define FATES_NEXT_CONSTRUCTOR_METHODS_H


namespace pead {
struct Arena {
    unsigned int value0;
    unsigned int value4;
    unsigned char value8;
    Arena(void) __attribute__((noinline,used));
};
}

namespace castle {
struct Golem {
    struct Data {
        unsigned int value0;
        unsigned char value4;
        unsigned char value5;
        Data(void) __attribute__((noinline,used));
    };
};
}

namespace sortie {
namespace entrust {
namespace detail {
struct Stock {
    struct Kind {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        Kind(void) __attribute__((noinline,used));
    };
};
}
}
}

struct InfoHelp {
    unsigned char padding[8];
    unsigned int value8;
    unsigned int valuec;
    unsigned int value10;
    void Reset(void) __attribute__((noinline,used));
};

#endif
