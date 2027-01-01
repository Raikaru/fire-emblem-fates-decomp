#pragma Otime
// nn::nwm::CTR::BeaconReader::GetIeFieldLength
#include "nn_nwm_CTR_BeaconReader.h"

namespace nn { namespace nwm { namespace CTR {
unsigned int BeaconReader::GetIeFieldLength(void) const {
    if (length > 12) return length - 12;
    return length;
}
}}}
