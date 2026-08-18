#ifndef FATES_WAVE32_CONSTANT_METHODS_H
#define FATES_WAVE32_CONSTANT_METHODS_H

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

struct PRUDPMessageInterface {
    enum SignatureMethod { SignatureMethod_Default };
};

struct Stream {
    enum Type { Type_Default };
    int IsDuplicateReorderingPacket(Packet *);
};

struct RelayMessage {
    int FastUnpack(ByteStream *, PacketIn *, unsigned int *);
    int CalcSignature(PacketOut *, PRUDPMessageInterface::SignatureMethod,
                      const Key *, Stream::Type, TransportSignatureGenerator *,
                      const SignatureBytes *, SignatureBytes &);
    int CalcExpectedSignature(const Packet *, PRUDPMessageInterface::SignatureMethod,
                              const Key *, TransportSignatureGenerator *,
                              const SignatureBytes *, SignatureBytes &);
    int DecideSignatureMethod(const Packet *, Stream::Type, bool);
};

struct SecureStream {
    int ReceiveIncomingPacket(unsigned short, unsigned char, Packet *);
};

struct TransportEventHandler {
    int SwitchToRoutingConnection(EndPoint *);
};

struct ConnectionOrientedStream {
    int OpenEndPoint(EndPoint *);
    int RemoveCIDEndPointAssociation(unsigned int, EndPoint *);
    int RemovePIDEndPointAssociation(unsigned int, EndPoint *);
};

struct ClientProtocolRequestBroker {
    int RegisterProtocol(Protocol *);
};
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
struct StationIndex;
struct ProtocolEvent;
namespace session {
struct ProcessHostMigrationJob {
    int StartupMultiImpl(bool, unsigned short);
    int CallUpdateSessionHost(unsigned int);
};
}
namespace common {
struct Packet;
}
namespace transport {
struct ProtocolId;
struct ProtocolMessageReader;
struct PacketHandler {
    int CheckPacket(const common::Packet &);
    int CheckMessage(const ProtocolMessageReader &);
    int CheckReceive(const ProtocolMessageReader &);
    int AssignByStationIndex(const ProtocolId &, StationIndex, unsigned int, bool);
};
struct Protocol {
    int UpdateProtocolEvent(const ProtocolEvent &);
    int Startup(StationIndex);
};
}
}

namespace os {
namespace ipc {
struct Session;
}
}

namespace socket {
namespace detail {
struct SessionPool {
    int InitializingSession(nn::os::ipc::Session &);
};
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
