#pragma Otime
#include "Proc.h"

struct CommonWaitMessage {
    bool IsAlive(void) __attribute__((noinline));
};

// CommonWaitMessage::IsAlive(void)
bool CommonWaitMessage::IsAlive(void) {
    return Proc::FindByName("CommonWaitMessage") != 0;
}
