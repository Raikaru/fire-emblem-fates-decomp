#ifndef FATES_WAVE33_CONSTANT_METHODS_H
#define FATES_WAVE33_CONSTANT_METHODS_H

namespace nn {
namespace pia {
struct StationIndex {
    unsigned int value;
};
namespace transport {
struct ProtocolEvent;
struct ProtocolId;
struct ProtocolMessageReader;
struct PacketHandler {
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
