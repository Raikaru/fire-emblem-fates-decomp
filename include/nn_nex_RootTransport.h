#ifndef FATES_NN_NEX_ROOTTRANSPORT_H
#define FATES_NN_NEX_ROOTTRANSPORT_H

namespace nn {
namespace nex {

struct RootTransport {
    void* GetRelay(void);
    void* GetRouter(void);
    void ClearPacketInPacketBufferPool(void) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
