#ifndef FATES_NN_CONSTANT_METHODS_H
#define FATES_NN_CONSTANT_METHODS_H

#include "nn_pia_transport_PacketHandler.h"
#include "nn_pia_transport_Protocol.h"
#include "nn_pia_session_ProcessHostMigrationJob.h"
#include "nn_nex_RelayMessage.h"
#include "nn_socket_detail_SessionPool.h"
#include "nn_nex_Stream.h"
#include "nn_nex_SecureStream.h"
#include "nn_nex_PRUDPMessageInterface.h"
#include "nn_nex_ConnectionOrientedStream.h"
#include "nn_nex_ClientProtocolRequestBroker.h"
#include "nn_nex_TransportEventHandler.h"
#include "nn_pia_StationIndex.h"

typedef int nnResult;

namespace nn {
namespace gd {
namespace CTR {
struct System {
    const char *GetErrorStringFromResult(nnResult);
};
}
}

namespace nex {
struct ByteStream;
struct PacketIn;
struct PacketOut;
struct Key;
struct Packet;
struct EndPoint;
struct Protocol;
struct TransportSignatureGenerator;
struct SignatureBytes;

}

namespace ngc {
template <typename T>
struct UnitList {
    struct Iterator {};
};
struct RegexToken;
struct RegexNfaState;

struct RegexScanner {
    int ScanBackslashReserved(UnitList<RegexToken>::Iterator &);
};

struct RegexNfaParser {
    int ParseStatement_TokenInvalid(UnitList<RegexNfaState>::Iterator *,
                                    UnitList<RegexNfaState>::Iterator);
    int ParseStatement_TokenEndClass(UnitList<RegexNfaState>::Iterator *,
                                     UnitList<RegexNfaState>::Iterator);
    int ParseStatement_TokenInvalidRepeat(UnitList<RegexNfaState>::Iterator *,
                                          UnitList<RegexNfaState>::Iterator);
};
}

namespace pia {
struct ProtocolEvent;
namespace common {
struct Packet;
}
namespace transport {
struct ProtocolId;
struct ProtocolMessageReader;
}
}

namespace os {
namespace ipc {
struct Session;
}
}

namespace snd {
namespace internal {
struct FsSoundArchiveBase {
    const void *detail_GetFileAddress(unsigned int) const;
};
}
}
}

#endif
