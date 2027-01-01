#ifndef FATES_DIRECT_METHOD_CONSTRUCTORS_H
#define FATES_DIRECT_METHOD_CONSTRUCTORS_H

#include "nn_nex_CallContext.h"
#include "nn_pia_session_SyncClock.h"
#include "nn_nex_DateTime.h"
#include "nn_ec_CTR_MetaDataReader.h"

namespace Live2DTouch {
struct TouchObserver {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    TouchObserver(void) __attribute__((noinline,used));
};
struct TouchObserverF {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    TouchObserverF(void) __attribute__((noinline,used));
};
}

namespace Live2DVoice {
struct TriggetMgr {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    TriggetMgr(void) __attribute__((noinline,used));
};
}

struct RelianceObj {
    unsigned int value0;
    unsigned int value1;
    unsigned char flag0;
    unsigned char flag1;
    RelianceObj(void) __attribute__((noinline,used));
};

namespace Live2DHandler {
struct CommandContair {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    CommandContair(void) __attribute__((noinline,used));
};
}

struct UniqueIconNode {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    UniqueIconNode(void) __attribute__((noinline,used));
};


struct FaceAccessoryDataFile {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    FaceAccessoryDataFile(void) __attribute__((noinline,used));
};

namespace nn {

namespace gd {
namespace CTR {
struct Light {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    unsigned int value3;
    Light(void) __attribute__((noinline,used));
};
}
}

namespace dbm {
namespace RomPathTool {
struct PathParser {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    unsigned char absolute;
    PathParser(void) __attribute__((noinline,used));
};
}
}

namespace nex {
struct NATCheckMessage {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    unsigned int value3;
    NATCheckMessage(void) __attribute__((noinline,used));
};

struct CTRHttpConnection {
    unsigned char padding[0x1098];
    unsigned int transferBufferSize;
    void SetTransferBufferSize(unsigned int value)
        __attribute__((noinline,used));
};

}

namespace ngc {
struct RegexFastMatch {
    unsigned int value0;
    unsigned int value1;
    RegexFastMatch(void) __attribute__((noinline,used));
};
struct ProfanityFilterTemporaryPool {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    ProfanityFilterTemporaryPool(void) __attribute__((noinline,used));
};
}

namespace pia {
namespace inet {
struct SockAddrIn {
    unsigned int address;
    unsigned int port;
};
struct SocketAddress {
    SockAddrIn *sockAddrIn;
    SockAddrIn GetSockAddrIn(void) const __attribute__((noinline,used));
};
}
}
}

#endif
