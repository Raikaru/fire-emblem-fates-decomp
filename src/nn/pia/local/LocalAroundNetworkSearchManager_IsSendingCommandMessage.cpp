#pragma Otime
// nn::pia::local::LocalAroundNetworkSearchManager::IsSendingCommandMessage
#include "nn_pia_local_LocalAroundNetworkSearchManager.h"

namespace nn { namespace pia { namespace local {
int LocalAroundNetworkSearchManager::IsSendingCommandMessage(void) const { return value != 0; }
}}}
