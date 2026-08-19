#pragma Otime
#include "vps_wave51_system_message_caller.h"

// Retail symbol: SystemMessageCaller::FadeOut(void)
void SystemMessageCaller::FadeOut(void) {
    if (visible) {
        Fade::FadeOut(0xfa, Fade::Target0, Fade::Type0);
    }
}
