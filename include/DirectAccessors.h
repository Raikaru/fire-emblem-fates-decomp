#ifndef FATES_DIRECT_ACCESSORS_H
#define FATES_DIRECT_ACCESSORS_H

#include "nn_snd_CTR_VoiceImpl.h"
#include "nn_pia_session_ProcessHostMigrationJob.h"
#include "nn_pia_session_SyncClock.h"
#include "nn_pia_common_CallContext.h"
#include "DeliveryMessage.h"
#include "nn_pia_local_LocalAroundNetworkSearchManager.h"
#include "nn_nex_InetAddress.h"
#include "nn_snd_CTR_FxDelay.h"
#include "nn_nex_Protocol.h"
#include "AnimObj.h"
#include "nn_snd_CTR_WaveBuffer.h"
#include "nn_pia_transport_PacketHandler.h"
#include "nn_pia_transport_Transport.h"
#include "nn_pia_session_SyncClockProtocol.h"
#include "nn_pia_session_MeshProtocol.h"
#include "nn_pia_inet_NexFacade.h"
#include "nn_pia_inet_NatProbe.h"
#include "nn_ec_CTR_MetaDataReader.h"
#include "RandomSeed.h"
#include "ProcSoundMonitor.h"
#include "nn_snd_CTR_SampleFormat.h"
#include "nn_snd_CTR_MonoFilterCoefficients.h"

namespace nn {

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

struct ProtocolCallContext {
    unsigned char padding[0x60];
    void **returnValues;
    void *GetReturnValuePtr(unsigned int index)
        __attribute__((noinline,used));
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

namespace nn {
namespace pia {

namespace inet {
struct StationLocation {
    unsigned char padding[0x25];
    unsigned char behindNat;
};
}

namespace transport {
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

struct DelayNode {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    DelayNode(void) __attribute__((noinline,used));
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

namespace nn {
namespace pia {
namespace common {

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
