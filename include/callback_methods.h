#ifndef FATES_CALLBACK_METHODS_H
#define FATES_CALLBACK_METHODS_H

#include "nn_pia_transport_PacketHandler.h"
#include "nn_pia_inet_NexNatRelayInterface.h"
#include "nn_pia_session_JoinMeshJob.h"
#include "nn_nex_ServerProtocol.h"

namespace nn {
namespace nex {
struct Message;
struct ProtocolCallContext;
struct EndPoint;
struct CallContext;
struct UserContext;
struct NATTraversalResult;
}
namespace pia {
namespace transport {
struct StationConnectionInfo;
struct ProtocolMessageReader;
struct Station;
struct DisconnectStationJob {
    void ProcessDisconnection(Station*) __attribute__((noinline,used));
};
}
namespace inet {
void ReplaceURLCompletionCallback(nn::nex::CallContext*, const nn::nex::UserContext*) __attribute__((noinline,used));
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
