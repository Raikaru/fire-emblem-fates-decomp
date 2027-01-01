#pragma Otime
// nn::pia::local::LocalNetwork::IsEnableHostMigration
#include "nn_pia_local_LocalNetwork.h"

extern "C" signed char g_local_network_gate[];
namespace nn { namespace pia { namespace local {
int LocalNetwork::IsEnableHostMigration(void) const {
    if (g_local_network_gate[0] == 0) return 0;
    return *reinterpret_cast<signed char *>(value + 4);
}
}}}
