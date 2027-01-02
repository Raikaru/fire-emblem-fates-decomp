#pragma Otime
#include "ProcLive2D.h"
#include "Fade.h"
void ProcLive2D::WhiteIn(void) {
    if (Fade::IsBlackOutAll()) {
        Fade::WhiteIn(1000, Fade::TARGET_0);
        Fade::WhiteIn(1000, Fade::TARGET_1);
    }
}
