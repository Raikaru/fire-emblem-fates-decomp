#include "vps_wave34_accessors.h"

#pragma Otime

// MainSequence::Jump(MainSequence::Label)
void MainSequence::Jump(Label label) {
    MainSequence *value = g_MainSequence;
    if (value) MainSequenceJump(value, (int)label);
}
