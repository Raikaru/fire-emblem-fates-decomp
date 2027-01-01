#include "Wave32ConstantMethods.h"

int nn::nex::RelayMessage::CalcExpectedSignature(const nn::nex::Packet *,
                                                 nn::nex::PRUDPMessageInterface::SignatureMethod,
                                                 const nn::nex::Key *,
                                                 nn::nex::TransportSignatureGenerator *,
                                                 const nn::nex::SignatureBytes *,
                                                 nn::nex::SignatureBytes &) {
    return 3;
}
