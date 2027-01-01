#ifndef FATES_NEXT_TINY_METHODS_H
#define FATES_NEXT_TINY_METHODS_H

#include "nn_nex_SocketDriver.h"

namespace nn {

namespace socket {
namespace detail {
struct SessionItem {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    SessionItem(void) __attribute__((noinline,used));
};
}
}
}

namespace nw {
namespace eft {
struct CmdCache {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    CmdCache(void) __attribute__((noinline,used));
};
}
}

struct FaceDataFile {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    FaceDataFile(void) __attribute__((noinline,used));
};

namespace cmvm {
struct CmDebugSourceLine {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    CmDebugSourceLine(void) __attribute__((noinline,used));
};
struct CmDebugVar {
    unsigned int value0;
    unsigned int value4;
    CmDebugVar(void) __attribute__((noinline,used));
};
}

#endif
