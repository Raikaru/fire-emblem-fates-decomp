#ifndef FATES_VPS_WAVE46_COMMON_WAIT_MESSAGE_H
#define FATES_VPS_WAVE46_COMMON_WAIT_MESSAGE_H

#include "Proc.h"

struct CommonWaitMessage {
    bool IsAlive(void) __attribute__((noinline));
};

#endif
