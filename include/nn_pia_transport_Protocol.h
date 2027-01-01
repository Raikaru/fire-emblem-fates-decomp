#ifndef FATES_NN_PIA_TRANSPORT_PROTOCOL_H
#define FATES_NN_PIA_TRANSPORT_PROTOCOL_H

namespace nn {
namespace pia {
namespace transport {
struct Protocol {
    int Dispatch(void);
    bool IsEnableProtocolFiltering(void) const;
};
}
}
}

#endif
