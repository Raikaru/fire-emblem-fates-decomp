#pragma Otime
#include "SystemMessageCaller.h"

// Retail symbol: SystemMessageCaller::FadeIn(void)
void SystemMessageCaller::FadeIn(void) {
    if (visible) {
        Fade::FadeIn(0xfa, Fade::Target0, Fade::Type0);
    }
}
