#ifndef FATES_NEXT_CONSTRUCTOR_METHODS_H
#define FATES_NEXT_CONSTRUCTOR_METHODS_H

#include "InfoHelp.h"
#include "pead_Arena.h"

namespace castle {
struct Golem {
    struct Data {
        unsigned int value0;
        unsigned char value4;
        unsigned char value5;
        Data(void) __attribute__((noinline,used));
        void DisposUnit(int forceType, bool flag) const;
    };

    static int GetNum(void);
    static Data *GetData(int index);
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

#endif
