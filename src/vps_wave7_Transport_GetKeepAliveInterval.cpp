#include "vps_wave7_system_accessors.h"

// Retail symbol: nn::pia::transport::Transport::GetKeepAliveInterval(void) const
int nn::pia::transport::Transport::GetKeepAliveInterval(void) const {
    return state->keep_alive_interval;
}
