#ifndef FATES_NN_NEX_RELAYMESSAGE_H
#define FATES_NN_NEX_RELAYMESSAGE_H

#include "nn_nex_PRUDPMessageInterface.h"
#include "nn_nex_Stream.h"

namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct Packet; } }
namespace nn { namespace nex { struct PacketIn; } }
namespace nn { namespace nex { struct PacketOut; } }
namespace nn { namespace nex { struct SignatureBytes; } }
namespace nn { namespace nex { struct TransportSignatureGenerator; } }

namespace nn {
namespace nex {

struct RelayMessage {
    int FastUnpack(ByteStream *, PacketIn *, unsigned int *);
    int CalcSignature(PacketOut *, PRUDPMessageInterface::SignatureMethod,
                      const Key *, Stream::Type, TransportSignatureGenerator *,
                      const SignatureBytes *, SignatureBytes &);
    int CalcExpectedSignature(const Packet *, PRUDPMessageInterface::SignatureMethod,
                              const Key *, TransportSignatureGenerator *,
                              const SignatureBytes *, SignatureBytes &);
    int DecideSignatureMethod(const Packet *, Stream::Type, bool);
    int CalcSignature(Packet*, PRUDPMessageInterface::SignatureMethod, const Key*, Stream::Type, TransportSignatureGenerator*, const SignatureBytes*, SignatureBytes&) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
