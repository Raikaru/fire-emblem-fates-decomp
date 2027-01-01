#ifndef FATES_NN_PIA_INET_SOCKET_OUTPUT_STREAM_H
#define FATES_NN_PIA_INET_SOCKET_OUTPUT_STREAM_H

namespace nn {
namespace pia {
namespace inet {
struct SocketOutputStream {
    bool IsBroadcastSupported(void) const;
    int GetMulticastDestinationNum(void) const;
};
}
}
}

#endif
