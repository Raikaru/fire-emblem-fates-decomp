#pragma Otime
// nn::pia::local::UdsNetworkDescription::GetSubId
#include "nn_pia_local_UdsNetworkDescription.h"

namespace nn { namespace pia { namespace local {
unsigned char UdsNetworkDescription::GetSubId(void) const {
    if (data[0] == 0) return 0;
    return data[0x0c];
}
}}}
