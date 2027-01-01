#pragma Otime
#include "SystemMessageCaller.h"

// Retail symbol: SystemMessageCaller::FadeOut(void)
void SystemMessageCaller::FadeOut(void) {
    if (visible) {
        Fade::FadeOut(0xfa, Fade::Target0, Fade::Type0);
    }
}
