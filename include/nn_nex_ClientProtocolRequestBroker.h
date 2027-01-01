#ifndef FATES_NN_NEX_CLIENTPROTOCOLREQUESTBROKER_H
#define FATES_NN_NEX_CLIENTPROTOCOLREQUESTBROKER_H

namespace nn { namespace nex { struct Protocol; } }

namespace nn {
namespace nex {

struct ClientProtocolRequestBroker {
    int RegisterProtocol(Protocol *);
    void UnregisterProtocol(Protocol*) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
