#ifndef FATES_WAVE66_FINAL_METHODS_H
#define FATES_WAVE66_FINAL_METHODS_H

namespace nn {
namespace nex {
struct Packet;
struct Key;
struct TransportSignatureGenerator;
struct SignatureBytes;
struct PRUDPMessageInterface {
    enum SignatureMethod { SignatureMethod_Default };
};
struct Stream {
    enum Type { Type_Default };
};
struct RelayMessage {
    int CalcSignature(Packet*, PRUDPMessageInterface::SignatureMethod, const Key*, Stream::Type, TransportSignatureGenerator*, const SignatureBytes*, SignatureBytes&) __attribute__((noinline,used));
};
}
}

namespace live2d {
struct Value {
    double toDouble(double);
};
}

#endif
