#ifndef FATES_NN_NEX_ROOT_TRANSPORT_H
#define FATES_NN_NEX_ROOT_TRANSPORT_H

namespace nn {
namespace nex {

struct RootTransport {
    void* GetRelay(void);
    void* GetRouter(void);
};

}
}

#endif
