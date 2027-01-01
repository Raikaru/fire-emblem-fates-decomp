#ifndef FATES_NN_PIA_SESSION_MESHPROTOCOL_H
#define FATES_NN_PIA_SESSION_MESHPROTOCOL_H

namespace nn {
namespace pia {
namespace session {

struct MeshProtocol {
    unsigned char padding[0x14];
    unsigned int value14;
    unsigned int value18;
    unsigned int value1c;
    unsigned int value20;

    int Startup(void) __attribute__((noinline, used));
    int GetProtocolType(void) const;
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif
