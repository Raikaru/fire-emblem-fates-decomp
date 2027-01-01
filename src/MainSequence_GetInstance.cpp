#include "misc_accessors.h"

#pragma Otime

MainSequence *MainSequence::GetInstance(void) {
    return g_MainSequence;
}
