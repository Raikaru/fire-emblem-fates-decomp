#pragma Otime
#include "vps_wave46_common_wait_message.h"

// CommonWaitMessage::IsAlive(void)
bool CommonWaitMessage::IsAlive(void) {
    return Proc::FindByName("CommonWaitMessage") != 0;
}
