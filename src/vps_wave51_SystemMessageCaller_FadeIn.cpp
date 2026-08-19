#pragma Otime
#include "vps_wave51_system_message_caller.h"

// Retail symbol: SystemMessageCaller::FadeIn(void)
void SystemMessageCaller::FadeIn(void) {
    if (visible) {
        Fade::FadeIn(0xfa, Fade::Target0, Fade::Type0);
    }
}
