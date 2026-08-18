#ifndef FATES_VPS_WAVE7_SYSTEM_ACCESSORS_H
#define FATES_VPS_WAVE7_SYSTEM_ACCESSORS_H

namespace nn {
namespace ec {
namespace CTR {

struct ContentSetBlock {
    unsigned char padding[0x28];
    unsigned int count;
};

struct ContentSet {
    const ContentSetBlock *block;
    unsigned int GetNumContents(void) const __attribute__((noinline,used));
};

struct ContentInfo {
    unsigned char padding[0x10];
    unsigned char flags;
    bool IsOnDevice(void) const __attribute__((noinline,used));
    bool IsOwned(void) const __attribute__((noinline,used));
};

}
}

namespace nex {

struct InetAddress {
    unsigned char padding[6];
    unsigned short port;
    unsigned int address;
    unsigned int GetAddress(void) const __attribute__((noinline,used));
};

}

namespace pia {
namespace common {

struct InetAddress {
    unsigned int value;
    bool IsValidAddress(void) const __attribute__((noinline,used));
};

}

namespace local {

struct LocalNetworkState {
    unsigned char padding[0xc58];
    unsigned int session_id;
};

struct LocalNetwork {
    unsigned char padding[0x14];
    const LocalNetworkState *state;
    unsigned int GetSessionId(void) const __attribute__((noinline,used));
};

}

namespace transport {

struct TransportState {
    unsigned char padding[0x15c];
    int keep_alive_interval;
};

struct Transport {
    unsigned char padding[0x2c];
    const TransportState *state;
    int GetKeepAliveInterval(void) const __attribute__((noinline,used));
};

} 
}
}

namespace link {
namespace castle {

struct DataStoreSearchParam {
    enum UseFlag { UseNone = 0, UseAny = 1, UseAll = 2 };
    unsigned int flags;
    bool IsUse(UseFlag use) const __attribute__((noinline,used));
};

}
}

namespace game {
namespace graphics {

struct CameraBase {
    unsigned char padding[0x648];
    int blending;
    bool IsBlending(void) const __attribute__((noinline,used));
};

}
}

#endif
