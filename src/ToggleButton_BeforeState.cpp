#pragma Otime
#include "vps_wave35_toggle.h"

// ToggleButton::BeforeState(ToggleButton::STATE)
ToggleButton::STATE ToggleButton::BeforeState(STATE state) {
    switch (state) {
    case state_1: return state_4;
    case state_2: return state_1;
    case state_3: return state_2;
    case state_4: return state_3;
    default: return state;
    }
}
