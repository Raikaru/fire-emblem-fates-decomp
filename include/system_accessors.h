#ifndef FATES_SYSTEM_ACCESSORS_H
#define FATES_SYSTEM_ACCESSORS_H

#include "nn_pia_common_InetAddress.h"
#include "nn_pia_local_LocalNetwork.h"
#include "nn_nex_InetAddress.h"
#include "nn_pia_transport_Transport.h"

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
    unsigned char pad09[7];
    bool IsOnDevice(void) const __attribute__((noinline,used));
    bool IsOwned(void) const __attribute__((noinline,used));
};

}
}

namespace pia {

namespace local {

struct LocalNetworkState {
    unsigned char padding[0xc58];
    unsigned int session_id;
};

}

namespace transport {

struct TransportState {
    unsigned char padding[0x15c];
    int keep_alive_interval;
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
