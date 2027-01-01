#ifndef FATES_NN_NEX_SERVERPROTOCOL_H
#define FATES_NN_NEX_SERVERPROTOCOL_H

namespace nn { namespace nex { struct EndPoint; } }
namespace nn { namespace nex { struct Message; } }

namespace nn {
namespace nex {

struct ServerProtocol {
    bool UseAttemptCountMethod(void);
    int GetProtocolType(void) const;
    void DispatchProtocolMessageWithAttemptCount(unsigned int, Message*, Message*, bool*, int*, EndPoint*) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
