#ifndef FATES_CONSTANT_METHODS_H
#define FATES_CONSTANT_METHODS_H

#include "nn_pia_transport_PacketHandler.h"
#include "nn_pia_transport_Protocol.h"
#include "nn_pia_StationIndex.h"
#include "nn_socket_detail_SessionPool.h"

namespace nn {
namespace pia {
namespace transport {
struct ProtocolEvent;
struct ProtocolId;
struct ProtocolMessageReader;
}
}

namespace os {
namespace ipc {
struct Session;
}
}

}

namespace nw {
namespace snd {
namespace internal {
struct FsSoundArchiveBase {
    const void *detail_GetFileAddress(unsigned int) const;
};
}
}
}

#endif
