#ifndef FATES_NN_PIA_INET_NAT_DETECTER_H
#define FATES_NN_PIA_INET_NAT_DETECTER_H

namespace nn {
namespace pia {
namespace inet {
struct NatDetecter {
    struct ReceiveNatCheckMessage {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        unsigned int value10;
        ReceiveNatCheckMessage(void) __attribute__((noinline,used));
    };
    struct ReceiveMessage {
        unsigned char data[20];
    };
    union Storage {
        ReceiveMessage messages[256];
        struct {
            unsigned char pad00[8];
            unsigned int perceivedPort;
        } header;
    };

    unsigned char padding[0x2f8];
    Storage storage;

    ReceiveMessage *GetReceiveMessage(unsigned int index)
        __attribute__((noinline,used));
    unsigned short GetPerceivedPort(void) __attribute__((noinline,used));
    int CheckRetry(void);
};
}
}
}

#endif
