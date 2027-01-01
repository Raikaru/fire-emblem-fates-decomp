#ifndef FATES_DIRECT_METHODS_H
#define FATES_DIRECT_METHODS_H

#include "nn_pia_common_InetAddress.h"
#include "FaceInstance.h"
#include "nn_pia_local_LocalNetwork.h"
#include "nn_pia_local_LocalAroundNetworkSearchManager.h"
#include "nn_snd_CTR_FxReverb.h"
#include "nn_nex_PRUDPEndPoint.h"
#include "nn_snd_CTR_VoiceManager.h"
#include "nn_pia_inet_NexFacade.h"
#include "nn_pia_common_ZlibCompressor.h"
#include "nn_pia_StationIndex.h"
#include "nn_pia_common_StationAddress.h"

namespace nn {
namespace os {
struct CriticalSection;
namespace detail {
template <typename T>
struct BlockingQueueBase {
    unsigned char padding[0x1c];
    unsigned int result;
    void Finalize(void) __attribute__((noinline,used));
    ~BlockingQueueBase(void) __attribute__((noinline,used));
};
}
}

namespace pia {
namespace common {

struct SignatureSetting;
}

namespace inet {
struct Socket;
struct SocketStreamBase {
    unsigned char padding[0x558];
    unsigned char started;
    unsigned char padding2[3];
    Socket *socket;
    int ImportSocket(Socket *) __attribute__((noinline,used));
    void Cleanup(void) __attribute__((noinline,used));
    int Startup(void) __attribute__((noinline,used));
};

}

namespace local {
struct UdsStationInfo {
    unsigned char value;
    UdsStationInfo(void) __attribute__((noinline,used));
};

}

namespace session {
struct ProcessUpdateMeshJob {
    unsigned char padding[0xa8];
    unsigned int monitoringDataVar;
    void InitializeMonitoringDataVar(void)
        __attribute__((noinline,used));
};

struct SignatureSettingStorage {
    unsigned char padding[8];
    unsigned char saved;
    void Save(const nn::pia::common::SignatureSetting &)
        __attribute__((noinline,used));
};

}

namespace transport {
struct KeepAliveReceiver {
    unsigned char active;
    KeepAliveReceiver(void) __attribute__((noinline,used));
};

struct ProtocolMessageWriter {
    unsigned char padding[4];
    unsigned char stationIndex;
    unsigned char padding2[3];
    unsigned int source;
    void SetSource(nn::pia::StationIndex, unsigned int)
        __attribute__((noinline,used));
};
}
}

namespace nex {

struct EmulationDevice {
    unsigned char padding[4];
    unsigned char enabled;
    void Enable(void) __attribute__((noinline,used));
};
}

}

#endif
