#pragma Otime
// nn::pia::common::InetAddress::IsValid
#include "nn_pia_common_InetAddress.h"

namespace nn { namespace pia { namespace common {
int InetAddress::IsValid(void) const {
    if (address == 0) return 0;
    return port != 0;
}
}}}
