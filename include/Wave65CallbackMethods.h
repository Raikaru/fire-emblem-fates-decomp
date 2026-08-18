#ifndef FATES_WAVE65_CALLBACK_METHODS_H
#define FATES_WAVE65_CALLBACK_METHODS_H

namespace nn {
namespace nex {
struct Message;
struct ProtocolCallContext;
struct EndPoint;
struct CallContext;
struct UserContext;
struct NATTraversalResult;
struct ServerProtocol {
    void DispatchProtocolMessageWithAttemptCount(unsigned int, Message*, Message*, bool*, int*, EndPoint*) __attribute__((noinline,used));
};
}
namespace pia {
namespace transport {
struct StationConnectionInfo;
struct ProtocolMessageReader;
struct Station;
struct PacketHandler {
    void RelayMessage(const ProtocolMessageReader&) __attribute__((noinline,used));
};
struct DisconnectStationJob {
    void ProcessDisconnection(Station*) __attribute__((noinline,used));
};
}
namespace inet {
struct NexNatRelayInterface {
    void ReportNATTraversalResultDetail(const unsigned int&, const bool&, const nn::nex::NATTraversalResult&, unsigned int&) __attribute__((noinline,used));
};
void ReplaceURLCompletionCallback(nn::nex::CallContext*, const nn::nex::UserContext*) __attribute__((noinline,used));
}
namespace session {
struct JoinMeshJob {
    void SetHostInfoToMonitoringData(const nn::pia::transport::StationConnectionInfo&) __attribute__((noinline,used));
};
}
}
}

namespace anonymous_namespace {
struct CharacterMenu {
    void DrawWindowDirect(int, int, int, int) __attribute__((noinline,used));
};
struct ExitHandler {
    void HandleNotification(unsigned int) __attribute__((noinline,used));
};
}

#endif
