#ifndef FATES_NN_NEX_SERVER_PROTOCOL_H
#define FATES_NN_NEX_SERVER_PROTOCOL_H

namespace nn {
namespace nex {

struct ServerProtocol {
    bool UseAttemptCountMethod(void);
    int GetProtocolType(void) const;
};

}
}

#endif
