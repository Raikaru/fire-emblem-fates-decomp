#include "Wave32ConstantMethods.h"

int nn::nex::RelayMessage::CalcSignature(nn::nex::PacketOut *,
                                         nn::nex::PRUDPMessageInterface::SignatureMethod,
                                         const nn::nex::Key *, nn::nex::Stream::Type,
                                         nn::nex::TransportSignatureGenerator *,
                                         const nn::nex::SignatureBytes *, nn::nex::SignatureBytes &) {
    return 0;
}
