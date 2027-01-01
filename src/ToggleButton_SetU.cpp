#pragma Otime
#include "vps_wave35_toggle.h"

// ToggleButton::SetU(unsigned short,ToggleButton::STATE)
void ToggleButton::SetU(unsigned short value, STATE state) {
    short converted = (short)value;
    if (state != state_none) {
        u[(int)state] = converted;
    } else {
        u[0] = converted;
        u[1] = converted;
        u[2] = converted;
        u[3] = converted;
        u[4] = converted;
    }
}
