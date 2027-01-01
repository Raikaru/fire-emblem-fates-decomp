#ifndef FATES_NN_NEX_SECURESTREAM_H
#define FATES_NN_NEX_SECURESTREAM_H

namespace nn { namespace nex { struct Packet; } }

namespace nn {
namespace nex {

struct SecureStream {
    int ReceiveIncomingPacket(unsigned short, unsigned char, Packet *);
    void DoWork(void) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
