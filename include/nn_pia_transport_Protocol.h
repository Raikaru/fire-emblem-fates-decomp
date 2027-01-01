#ifndef FATES_NN_PIA_TRANSPORT_PROTOCOL_H
#define FATES_NN_PIA_TRANSPORT_PROTOCOL_H

#include "nn_pia_StationIndex.h"

namespace nn { namespace pia { namespace transport { struct ProtocolEvent; } } }

namespace nn {
namespace pia {
namespace transport {

struct Protocol {
    int Dispatch(void);
    bool IsEnableProtocolFiltering(void) const;
    int UpdateProtocolEvent(const ProtocolEvent &);
    int Startup(StationIndex);
    ~Protocol(void) __attribute__((noinline, used));
    void Cleanup(void) __attribute__((noinline, used));
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
