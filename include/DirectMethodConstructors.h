#ifndef FATES_DIRECT_METHOD_CONSTRUCTORS_H
#define FATES_DIRECT_METHOD_CONSTRUCTORS_H

namespace nn {
namespace pia {
namespace session {
struct SyncClock {
    unsigned char padding[8];
    unsigned long long baseTime;
    unsigned char baseTimeValid;
    void ClearBaseTime(void) __attribute__((noinline,used));
};
}
}
}


namespace ProcMyRoom {
struct InviteUnit {
    unsigned int unit;
    unsigned int status;
    InviteUnit(void) __attribute__((noinline,used));
};
}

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

struct Color8 {
    unsigned int value;
    Color8(const Color8&);
};

struct FrameManager {
    struct LayoutItem {
        unsigned char padding[4];
        Color8 color;
        void SetColor(Color8 value) __attribute__((noinline,used));
    };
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

namespace CastleLowerDrawer {
struct TradeInfo {
    unsigned char enabled;
    unsigned char padding[3];
    unsigned int value0;
    unsigned int value1;
    TradeInfo(void) __attribute__((noinline,used));
};
}

struct FaceAccessoryDataFile {
    unsigned int value0;
    unsigned int value1;
    unsigned int value2;
    FaceAccessoryDataFile(void) __attribute__((noinline,used));
};

namespace nn {
namespace ec {
namespace CTR {
struct MetaDataReader {
    unsigned int value0;
    unsigned int value1;
    unsigned char padding[0x40];
    unsigned short value2;
    unsigned short value3;
    MetaDataReader(void) __attribute__((noinline,used));
};
}
}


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
struct CallContext {
    unsigned char padding[0x48];
    void *dependentConnection;
    unsigned int dependentId;
    void SetDependentConnection(void *connection, unsigned int id)
        __attribute__((noinline,used));
};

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

struct DateTime {
    unsigned long long value;
    DateTime(void) __attribute__((noinline,used));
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
struct NatDetecter {
    unsigned char padding[0x300];
    unsigned int perceivedPort;
    unsigned short GetPerceivedPort(void) __attribute__((noinline,used));
};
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
