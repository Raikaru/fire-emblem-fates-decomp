#pragma Otime
// nn::nwm::CTR::BeaconReader::GetIeFieldHead
#include "nn_nwm_CTR_BeaconReader.h"

namespace nn { namespace nwm { namespace CTR {
unsigned char *BeaconReader::GetIeFieldHead(void) const {
    if (value == 0) return 0;
    return value + 12;
}
}}}
