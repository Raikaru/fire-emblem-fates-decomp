#ifndef FATES_WAVE76_DIRECT_METHODS_H
#define FATES_WAVE76_DIRECT_METHODS_H


struct FaceInstance {
    unsigned char padding[0x172];
    unsigned char reserveDead;
    void ReserveDead(void) __attribute__((noinline,used));
    signed char IsReserveDead(void) __attribute__((noinline,used));
};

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
enum StationIndex {
    StationIndex_0 = 0
};

namespace common {
struct InetAddress {
    unsigned int address;
    unsigned short port;
    InetAddress(unsigned int, unsigned short)
        __attribute__((noinline,used));
};

struct StationAddress {
    unsigned char padding[4];
    unsigned int address;
    unsigned short extensionId;
    unsigned char padding2[2];
    unsigned short reserved;
    void Clear(void) __attribute__((noinline,used));
    int SetExtensionId(unsigned short)
        __attribute__((noinline,used));
};


struct ZlibCompressor {
    unsigned char padding[4];
    unsigned int stream;
    unsigned int source;
    void Finalize(void) __attribute__((noinline,used));
};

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

struct NexFacade {
    unsigned char padding[4];
    unsigned int connection;
    unsigned int endpoint;
    void Unbind(void) __attribute__((noinline,used));
};
}

namespace local {
struct UdsStationInfo {
    unsigned char value;
    UdsStationInfo(void) __attribute__((noinline,used));
};

struct LocalAroundNetworkSearchManager {
    unsigned char padding[0x2c];
    unsigned int sequentialId;
    void ResetSequentialId(void) __attribute__((noinline,used));
};

struct LocalNetwork {
    unsigned char padding[0x74];
    unsigned int callback;
    unsigned int callbackArg;
    void UnregisterUpdateEventCallback(void)
        __attribute__((noinline,used));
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

struct Mesh {
    unsigned char padding[0x60];
    unsigned int stationIndexUsage;
    void ResetStationIndexUsage(void)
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
struct PRUDPEndPoint {
    unsigned char padding[0xbd];
    unsigned char peerConnected;
    void SetPeerConnected(void) __attribute__((noinline,used));
    void SetPeerDisconnected(void) __attribute__((noinline,used));
};

struct EmulationDevice {
    unsigned char padding[4];
    unsigned char enabled;
    void Enable(void) __attribute__((noinline,used));
};
}

namespace snd {
namespace CTR {
struct VoiceManager {
    unsigned char padding[0x18];
    unsigned int finalResult;
    void Finalize(void) __attribute__((noinline,used));
};

struct FxReverb {
    unsigned char padding[0x28];
    unsigned int workBuffer;
    void ReleaseWorkBuffer(void) __attribute__((noinline,used));
};
}
}
}

#endif
