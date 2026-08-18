#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::pia::local::LocalNetwork::GetSessionId(void) const
unsigned int nn::pia::local::LocalNetwork::GetSessionId(void) const {
    return state->session_id;
}
