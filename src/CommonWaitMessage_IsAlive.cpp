#pragma Otime
#include "CommonWaitMessage.h"
#include "Proc.h"

// CommonWaitMessage::IsAlive(void)
bool CommonWaitMessage::IsAlive(void) {
    return Proc::FindByName("CommonWaitMessage") != 0;
}
