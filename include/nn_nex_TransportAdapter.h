#ifndef FATES_NN_NEX_TRANSPORTADAPTER_H
#define FATES_NN_NEX_TRANSPORTADAPTER_H

namespace nn { namespace nex { struct StationURL; } }

namespace nn {
namespace nex {

struct TransportAdapter {
    void Load(void) __attribute__((noinline, used));
    void Unload(void) __attribute__((noinline, used));
    void ReleaseAddress(const StationURL&) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
