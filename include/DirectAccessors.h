#ifndef FATES_DIRECT_ACCESSORS_H
#define FATES_DIRECT_ACCESSORS_H

namespace nn {
namespace ec {
namespace CTR {
struct MetaDataReader {
    unsigned int value0;
    unsigned int value1;
    unsigned char padding[0x40];
    unsigned short value2;
    unsigned short value3;
    unsigned int GetRegionCode(void) __attribute__((noinline,used));
    unsigned int GetLanguageCode(void) __attribute__((noinline,used));
};
}
}

namespace fnd {
namespace detail {
struct NNSFndList {
    unsigned int head;
    unsigned int tail;
    unsigned short count;
    unsigned short itemSize;
};
void InitList(NNSFndList *list, unsigned short itemSize);
}
}

namespace nex {
struct ByteStreamBuffer {
    unsigned char padding[0x10];
    unsigned int length;
    unsigned int end;
    unsigned int begin;
};
struct ByteStream {
    unsigned char padding[8];
    ByteStreamBuffer *buffer;
    bool SetLength(unsigned int length) __attribute__((noinline,used));
};

struct InetAddress {
    unsigned char padding[8];
    unsigned int address;
    void SetAddress(unsigned int address) __attribute__((noinline,used));
};

struct ProtocolCallContext {
    unsigned char padding[0x60];
    void **returnValues;
    void *GetReturnValuePtr(unsigned int index)
        __attribute__((noinline,used));
};

struct Protocol {
    unsigned char padding[0x2c];
    unsigned int flags;
    void SetFlag(unsigned int flag) __attribute__((noinline,used));
};

struct MatchmakeSessionSearchCriteria {
    unsigned char padding0[0x34];
    unsigned char vacantOnly;
    unsigned char padding1[7];
    unsigned short maxParticipants;
    void SetVacantOnly(bool value) __attribute__((noinline,used));
};

struct NgsBridgeImp {
    unsigned char padding[4];
    struct CredentialHolder {
        unsigned char padding[0x78];
        void *credentials;
    } *holder;
    void *GetCredentials(void) __attribute__((noinline,used));
};
}

namespace pia {
namespace common {
void serializeU16(unsigned char *data, unsigned short value)
    __attribute__((noinline,used));
void serializeU32(unsigned char *data, unsigned int value)
    __attribute__((noinline,used));
unsigned short deserializeU16(const unsigned char *data)
    __attribute__((noinline,used));
unsigned int deserializeU32(const unsigned char *data)
    __attribute__((noinline,used));
}

namespace inet {
struct NatDetecter {
    struct ReceiveNatCheckMessage {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        unsigned int value10;
        ReceiveNatCheckMessage(void) __attribute__((noinline,used));
    };
    struct ReceiveMessage {
        unsigned char data[20];
    };
    unsigned char padding[0x2f8];
    ReceiveMessage messages[256];
    ReceiveMessage *GetReceiveMessage(unsigned int index)
        __attribute__((noinline,used));
};

struct NatProbe {
    unsigned char padding0[0x10];
    unsigned short portSprayStart;
    unsigned char padding1[0x42];
    unsigned short portSprayEnd;
    unsigned short GetPortSprayCount(void) __attribute__((noinline,used));
};
}
namespace local {
struct LocalAroundNetworkSearchManager {
    struct AroundNetworkStatus {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        unsigned int value10;
        AroundNetworkStatus(void) __attribute__((noinline,used));
    };
};
}

namespace transport {
struct SequenceIdController {
    unsigned char padding[4];
    unsigned short nextSendSequenceId;
    unsigned short padding2;
    unsigned short value8;
    unsigned short valuea;
    unsigned short valuec;
    unsigned char valuee;
    unsigned char padding1;
    unsigned int value10;
    unsigned int value14;
    unsigned short GetNextSendSequenceId(void)
        __attribute__((noinline,used));
    int Startup(void) __attribute__((noinline,used));
};
}
}

namespace snd {
namespace CTR {
enum SampleFormat {
    SampleFormat0 = 0,
};

struct MonoFilterCoefficients {
    unsigned int value;
};

struct VoiceImpl {
    unsigned char padding0[0xd];
    unsigned char waveBufferListUpdated;
    unsigned char padding1[2];
    unsigned int monoFilterCoefficients;
    unsigned char padding2[0xa];
    unsigned short sampleFlags;
    unsigned char padding3[0x48];
    float volume;
    unsigned short volumeFlags;
    void SetSampleFormat(SampleFormat value) __attribute__((noinline,used));
    void SetVolume(float value) __attribute__((noinline,used));
    void SetMonoFilterCoefficients(const MonoFilterCoefficients& value) __attribute__((noinline,used));
};

struct FxDelay {
    unsigned char padding0[0x3c];
    unsigned int delayCount;
    unsigned char padding1[0x15];
    unsigned char channelCount;
    unsigned int GetRequiredMemSize(void) __attribute__((noinline,used));
};

struct WaveBuffer {
    union {
        struct {
            unsigned int word0;
            unsigned int word4;
            unsigned int word8;
            unsigned int wordc;
            unsigned int word10;
            unsigned int word14;
        } words;
        struct {
            unsigned char padding[0x11];
            unsigned char flag11;
        } bytes;
    } data;
};
void InitializeWaveBuffer(WaveBuffer *buffer);
}
}
}

namespace nw {
namespace eft {
struct DrawCommander {
    unsigned int padding;
    unsigned int vertexNumDrawn;
    unsigned int value8;
    unsigned int valuec;
    unsigned int value10;
    void ResetVertexNumDrawn(void) __attribute__((noinline,used));
};
}
}

namespace nn {
namespace socket {
namespace detail {
unsigned int GetRequiredMemorySizeForSessionPool(int count)
    __attribute__((noinline,used));
}
}

namespace fnd {
struct ExpHeapBase {
    unsigned char padding[0x30];
    unsigned int start;
    unsigned int end;
    int GetTotalSize(void) const __attribute__((noinline,used));
};
}

namespace nex {
struct QueuingSocketTransportBuffer {
    unsigned char padding[0x148];
    signed char recvDataExists;
    signed char IsRecvDataExists(void) const __attribute__((noinline,used));
};
}

namespace pia {
namespace session {
struct Session {
    unsigned char padding[0x6c];
    unsigned int stationIdTable;
    int IsUsingStationIdTable(void) const __attribute__((noinline,used));
};

struct ProcessHostMigrationJob {
    unsigned char padding0[0x60];
    unsigned long long value60;
    unsigned int value68;
    unsigned char value6c;
    unsigned char value6d;
    unsigned char padding1[0x12];
    unsigned char state;
    unsigned char finish;
    void InitializeMonitoringDataVar(void) __attribute__((noinline,used));
    void ReceiveFinish(bool finish) __attribute__((noinline,used));
};

struct MeshProtocol {
    unsigned char padding[0x14];
    unsigned int value14;
    unsigned int value18;
    unsigned int value1c;
    unsigned int value20;
    int Startup(void) __attribute__((noinline,used));
};

struct SyncClockProtocol {
    unsigned char padding[0x30];
    unsigned char state;
    unsigned char padding1[0x17];
    unsigned int value48;
    unsigned int value4c;
    void Cleanup(void) __attribute__((noinline,used));
};

struct SyncClock {
    unsigned char padding[8];
    unsigned long long value8;
    unsigned char value10;
    SyncClock(void) __attribute__((noinline,used));
};
}
}

namespace uds {
namespace CTR {
struct EndPoint {
    unsigned int value;
    EndPoint(void) __attribute__((noinline,used));
};
}
}
}

namespace nw {
namespace ut {
struct Color8 {
    unsigned int value;
    Color8(void) __attribute__((noinline,used));
};
}
}

namespace link {
struct NexCommonSetting {
    unsigned int value;
    NexCommonSetting(void) __attribute__((noinline,used));
};
}

struct AnimObj {
    unsigned char padding[0x12];
    unsigned short flags;
    struct Frame {
        unsigned char padding[4];
        unsigned char loop;
        unsigned char padding2[3];
        float endFrame;
    };
    Frame *frame;
    float GetEndFrame(void) const __attribute__((noinline,used));
    int IsLoop(void) const __attribute__((noinline,used));
    int IsFinished(void) const __attribute__((noinline,used));
    int IsRewound(void) const __attribute__((noinline,used));
};

namespace nn {
namespace pia {
namespace common {
}

namespace inet {
struct StationLocation {
    unsigned char padding[0x25];
    unsigned char behindNat;
};
struct NexFacade {
    static int IsBehindNat(const StationLocation&)
        __attribute__((noinline,used));
};
}

namespace transport {
struct PacketHandler {
    unsigned char padding[0x104];
    unsigned int payloadSizeLimit;
    int GetPayloadSizeLimit(void) const __attribute__((noinline,used));
};
}
}
}

struct PolyPoint {
    unsigned short value;
    PolyPoint(void) __attribute__((noinline,used));
};

struct ContentsReader {
    unsigned char padding[0x1e];
    unsigned short contentIds[1];
    unsigned short GetContentID(int index) const
        __attribute__((noinline,used));
};

struct RandomSound {
    struct SoundItem {
        unsigned char data[8];
    };
    unsigned char padding[0x10];
    SoundItem soundItems[1];
    const SoundItem* GetSoundItem(int index) const
        __attribute__((noinline,used));
};

struct DeliveryMessage {
    unsigned short value;
    int IsExist(void) const __attribute__((noinline,used));
};
struct DelayNode {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    DelayNode(void) __attribute__((noinline,used));
};

struct ProcSoundMonitor {
    unsigned char padding[0x30];
    void *positions[1];
    void *GetPosition(int index) __attribute__((noinline,used));
};

struct CardButton {
    struct Button {
        unsigned char padding[0x120];
        unsigned char state;
    };
    unsigned char padding[0xd0];
    Button *button;
    void OnToggle(void) __attribute__((noinline,used));
};

struct TeamButton {
    struct Button {
        unsigned char padding[0x120];
        unsigned char state;
    };
    unsigned char padding[0xd0];
    Button *button;
    void OnToggle(void) __attribute__((noinline,used));
};

struct CastleButton {
    struct Button {
        unsigned char padding[0x120];
        unsigned char state;
    };
    unsigned char padding[0xd0];
    Button *button;
    void OnToggle(void) __attribute__((noinline,used));
};

namespace HeightConst {
enum Layer {
    Layer0
};
}

struct HeightData {
    unsigned char value0;
    unsigned char value1;
    unsigned char value2;
    unsigned char layer;
    unsigned short values[4];
    void Clear(void) __attribute__((noinline,used));
    void Setup(int first, int second, HeightConst::Layer setupLayer) __attribute__((noinline,used));
};

struct PolyVertex {
    unsigned short x;
    unsigned short y;
    unsigned short z;
    PolyVertex(void) __attribute__((noinline,used));
};

struct RandomSeed {
    unsigned int values[4];
    void SetSeed(const RandomSeed *seed) __attribute__((noinline,used));
};

namespace nn {
namespace pia {
namespace common {
struct CallContext {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    unsigned char value10;
    void Reset(void) __attribute__((noinline,used));
    int InitiateCall(void) __attribute__((noinline,used));
    CallContext(void) __attribute__((noinline,used));
};


struct ListBase {
    struct Node {
        unsigned int first;
        unsigned int second;
    };
    unsigned int value0;
    unsigned int value4;
    Node tail;
    void Init(void) __attribute__((noinline,used));
};

struct CryptoSetting {
    unsigned char data[0x11];
    CryptoSetting(void) __attribute__((noinline,used));
};
}

namespace transport {
struct ConnectionAnalyzer {
    unsigned char padding[0x118];
    unsigned char active;
    void Cleanup(void) __attribute__((noinline,used));
};

struct PacketStream {
    struct Reader {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        void Release(void) __attribute__((noinline,used));
    };
    struct Writer {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        void Push(void) __attribute__((noinline,used));
    };
};
struct Transport {
    struct Setting {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        unsigned int value10;
        Setting(void) __attribute__((noinline,used));
    };
};

struct PacketAnalyzer {
    unsigned char padding[0x358];
    unsigned char active;
    void Cleanup(void) __attribute__((noinline,used));
};

struct ProtocolManager {
    unsigned char padding[0x18];
    unsigned char initialized;
    int Initialize(void) __attribute__((noinline,used));
};

struct NetworkRttManager {
    struct StatUnit {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        StatUnit(void) __attribute__((noinline,used));
    };
};

struct KeepAliveSender {
    unsigned int interval;
    unsigned char enabled;
    KeepAliveSender(void) __attribute__((noinline,used));
};
}
}
}

namespace mw {
namespace mo {
namespace helper {
struct VideoConversion {
    unsigned char padding[0x58];
    unsigned int pending;
    unsigned int completed;
    int GetNbPendingConversions(void) __attribute__((noinline,used));
};

struct VideoPresentationBuffer {
    unsigned char padding[4];
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    void Finalize(void) __attribute__((noinline,used));
};
}
}
}

#endif
