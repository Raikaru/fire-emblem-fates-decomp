#pragma Otime
#include "SystemMessageCaller.h"

// Retail symbol: SystemMessageCaller::FadeOut(void)
void SystemMessageCaller::FadeOut(void) {
    if (visible) {
        Fade::FadeOut(0xfa, Fade::TARGET_0, Fade::TYPE_0);
    }
}
