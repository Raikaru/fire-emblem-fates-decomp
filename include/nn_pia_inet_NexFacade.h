#ifndef FATES_NN_PIA_INET_NEXFACADE_H
#define FATES_NN_PIA_INET_NEXFACADE_H

namespace nn { namespace pia { namespace inet { struct StationLocation; } } }

namespace nn {
namespace pia {
namespace inet {

struct NexFacade {
    unsigned char padding[4];
    unsigned int connection;
    unsigned int endpoint;

    void Unbind(void) __attribute__((noinline, used));
    static int IsBehindNat(const StationLocation&) __attribute__((noinline, used));
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif
