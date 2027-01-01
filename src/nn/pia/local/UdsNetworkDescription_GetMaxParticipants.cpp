#pragma Otime
// nn::pia::local::UdsNetworkDescription::GetMaxParticipants
#include "nn_pia_local_UdsNetworkDescription.h"

namespace nn { namespace pia { namespace local {
unsigned char UdsNetworkDescription::GetMaxParticipants(void) const {
    if (data[0] == 0) return 0;
    return data[0x15];
}
}}}
