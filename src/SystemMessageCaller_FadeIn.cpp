#pragma Otime
#include "SystemMessageCaller.h"

// Retail symbol: SystemMessageCaller::FadeIn(void)
void SystemMessageCaller::FadeIn(void) {
    if (visible) {
        Fade::FadeIn(0xfa, Fade::TARGET_0, Fade::TYPE_0);
    }
}
