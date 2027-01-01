#ifndef FATES_NN_PIA_TRANSPORT_TRANSPORT_H
#define FATES_NN_PIA_TRANSPORT_TRANSPORT_H

namespace nn { namespace pia { namespace transport { struct TransportState; } } }

namespace nn {
namespace pia {
namespace transport {

struct Transport {
    struct Setting {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        unsigned int value10;
        Setting(void) __attribute__((noinline,used));
    };

    unsigned char padding[0x2c];
    const TransportState *state;

    int GetKeepAliveInterval(void) const __attribute__((noinline, used));
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
